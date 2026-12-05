import sys
import shlex
import time
import random
import subprocess
import argparse
from progress_bar import AsyncProgressBar

parser = argparse.ArgumentParser()
parser.add_argument(
    "-s", "--show", action="store_true", help="Print all steps"
)
parser.add_argument(
    "-c", "--checker", default="./checker",
    help='Checker command, e.g. ./checker_Mac or "python3 check.py"'
)
parser.add_argument(
    "-m", "--mode", choices=["simple", "medium", "complex", "adaptive"],
    help="Strategy flag passed to push_swap (default: none)"
)
parser.add_argument(
    "-b", "--bench", action="store_true",
    help="Also pass --bench to push_swap"
)
parser.add_argument("stack_size", nargs="?", type=int, default=100)
parser.add_argument("count", nargs="?", type=int, default=10)

args = parser.parse_args()

print_all_steps = args.show
stack_size = max(1, args.stack_size)
count = args.count
checker_cmd = shlex.split(args.checker)

base_cmd = ["./push_swap"]
if args.mode:
    base_cmd.append("--" + args.mode)
if args.bench:
    base_cmd.append("--bench")

nums = [str(i) for i in range(stack_size)]
all_timers = []
all_checkers = {}
all_steps = []
fatal = None

done = 0
progress_bar = AsyncProgressBar(count, lambda: done)
progress_bar.start()

print(f"Testing: stack size [{stack_size}] | count [{count}]"
      f" | mode [{args.mode or 'default'}]")
print(f"Expected steps for selection sort [n^2 / 8 + 2n]: "
      f"{stack_size**2 / 8.0 + 2 * stack_size}")

try:
    for _ in range(count):
        random.shuffle(nums)
        command = base_cmd + nums

        start = time.perf_counter()
        result = subprocess.run(command, capture_output=True, text=True)
        end = time.perf_counter()
        all_timers.append(end - start)

        if result.returncode != 0:
            outkey = "push_swap exit code " + str(result.returncode)
        else:
            try:
                checker_result = subprocess.run(
                    checker_cmd + nums, input=result.stdout,
                    capture_output=True, text=True
                )
            except OSError as err:
                fatal = err
                break
            outkey = checker_result.stdout.strip()
        all_checkers[outkey] = all_checkers.get(outkey, 0) + 1

        steps = len(result.stdout.splitlines())
        if print_all_steps:
            print(steps)
        all_steps.append(steps)
        done += 1
finally:
    progress_bar.stop()

if fatal:
    print(f"Cannot run checker {args.checker!r}: {fatal}")
    print("Use -c to choose one that works on this machine, e.g.")
    print('  -c ./checker_Mac   -c ./checker_linux   -c "python3 check.py"')
    sys.exit(1)

total_time = sum(all_timers)

print(f"Average Steps: {sum(all_steps) / float(len(all_steps))}")
print(f"Min/Max Steps: {min(all_steps)} / {max(all_steps)}")
print(f"""Time
    Average: {total_time / float(len(all_timers)):.4f} s
    Total: {total_time:.4f} s""")
print("Checker")
for key, value in all_checkers.items():
    print(f"    [{key}]: {value}")
