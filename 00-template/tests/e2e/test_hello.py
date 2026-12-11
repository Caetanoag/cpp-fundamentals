import subprocess, unittest

class  TestHello(unittest.TestCase):
    def run_hello(self, name):
        process = subprocess.run(["./build/hello"], input=name, capture_output=True, text=True, timeout=5)
        return process
    def test_hello_name(self):
        names = ["Jane", "Jane Doe", "John Doe", "Jeniffer, Doe", "Anna", "Bob", "bob", "^", "^^", "!", "10^2"]
        for name in names:
            with self.subTest(name=name):
                process = self.run_hello(name=name)
                self.assertIn(f"Hello, {name}!\n", process.stdout)
    def test_hello_world(self):
        empties = [" ", "", "\n", "\0", "\t", "\b"]
        for empty in empties:
            with self.subTest(empty=empty):
                process = self.run_hello(name=empty)
                self.assertIn(f"Hello, world!\n", process.stdout)