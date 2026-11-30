import time
import math
import threading

class ProgressBar:
	def __init__(self, total):
		self.print_per_sec = 0.25
		self.last_printed = 0
		self.width = 100
		self.total = total
		self.total_digits = len(str(total))
		self.progress = 0

	def print(self, progress, reprint = True, forced=False):
		if (not forced and progress == self.progress):
			return

		now = time.perf_counter()
		if (not forced and self.last_printed + self.print_per_sec > now):
			return
		self.last_printed = now
		self.progress = min(progress, self.total)
		fill = 100 * self.progress // self.total
		remaining = self.width - fill
		progress_digits = len(str(self.progress))
		line = f"[{'=' * fill}{'-' * remaining}] {self.progress:0{progress_digits}} / {self.total}"

		if (reprint):
			line = "\r\033[K" + line
		print(line, end="", flush=True)

class AsyncProgressBar:
	def __init__(self, total, get_progress):
		self.bar = ProgressBar(total)
		self.get_progress = get_progress
		self._stop = threading.Event()
		self._thread = None

	def _run(self):
		while not self._stop.wait(self.bar.print_per_sec):
			self.bar.print(self.get_progress())
		self.bar.print(self.get_progress(), forced=True)
		print()

	def start(self):
		self._thread = threading.Thread(target=self._run, daemon=True)
		self._thread.start()

	def stop(self):
		self._stop.set()
		self._thread.join()