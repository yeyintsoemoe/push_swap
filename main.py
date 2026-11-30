import time
import random
import subprocess
import argparse
from progress_bar import AsyncProgressBar

parser = argparse.ArgumentParser()
parser.add_argument(
    "-s", "--show", action="store_true", help="Print all steps"
)
parser.add_argument("stack_size", nargs="?", type=int, default=100)
parser.add_argument("count", nargs="?", type=int, default=10)

args = parser.parse_args()

print_all_steps = args.show
stack_size = max(1, args.stack_size)
count = args.count

nums = [str(i) for i in range(stack_size)]
all_timers = []
all_checkers = {}
all_steps = []

done = 0
progress_bar = AsyncProgressBar(count, lambda: done)
progress_bar.start()

print(f"Testing: stack size [{stack_size}] | count [{count}]")
print(f"Expected steps [n² / 8 + 2n]: {stack_size**2 / 8.0 + 2 * stack_size}")

try:
	for _ in range(count):
		random.shuffle(nums)
		command = ["./push_swap"] + nums

		start = time.perf_counter()
		result = subprocess.run(command, capture_output=True, text=True)
		end = time.perf_counter()
		elapsed = end - start
		all_timers.append(elapsed)

		checker_result = subprocess.run(["./checker"] + nums, input=result.stdout, capture_output=True, text=True)
		outkey = checker_result.stdout.strip()
		if (outkey in all_checkers):
			all_checkers[outkey] += 1
		else:
			all_checkers[outkey] = 1

		steps = len(result.stdout.splitlines())
		if print_all_steps:
			print(steps)
		all_steps.append(steps)
		done += 1
finally:
	progress_bar.stop()

total_time = sum(all_timers)

print(f"Average Steps: {sum(all_steps) / float(len(all_steps))}")
print(f"""Time
	Average: {total_time / float(len(all_timers)):.4f} s
	Total: {total_time:.4f} s""")
print(f"""Checker
{''.join(f"	[{k}]: {v}" for k, v in all_checkers.items())}""")
