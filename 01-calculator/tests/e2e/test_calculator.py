import subprocess, unittest


class TestMath(unittest.TestCase): 
    def run_calculator(self, eq):
        process = subprocess.run(["./build/calculator"],input=eq, capture_output=True, text=True, timeout=5)
        return process
    
    def test_sum(self):
        operator = 1
        for i in range(-11, 11):
            for j in range(-11, 11):
                with self.subTest(i=i,j=j):
                    process = self.run_calculator(f"{i} {j}\n{operator}\n")
                    self.assertEqual(process.returncode, 0)
                    self.assertIn(f"RESULT: {i+j}\n", process.stdout)
    def test_sub(self):
        operator = 2
        for i in range(-11, 11):
            for j in range(-11, 11):
                with self.subTest(i=i,j=j):
                    process = self.run_calculator(f"{i} {j}\n{operator}\n")
                    self.assertEqual(process.returncode, 0)
                    self.assertIn(f"RESULT: {i-j}\n", process.stdout)
    def test_product(self):
        operator = 3
        for i in range(-11, 11):
            for j in range(-11, 11):
                with self.subTest(i=i,j=j):
                    process = self.run_calculator(f"{i} {j}\n{operator}\n")
                    self.assertEqual(process.returncode, 0)
                    result = process.stdout.split("\n")[-2].split(" ")[-1] 
                    
                    self.assertEqual(float(i*j), float(result))
    def test_division(self):
        operator = 4
        for i in range(-11, 11):
            for j in range(-11, 11):
                with self.subTest(i=i,j=j):
                    if (j == 0): continue
                    process = self.run_calculator(f"{i} {j}\n{operator}\n")
                    self.assertEqual(process.returncode, 0)
                    result = process.stdout.split("\n")[-2].split(" ")[-1] 
                    
                    self.assertAlmostEqual(float(i/j), float(result), delta=1e-5)
        
    def test_zero_division(self):
        operator = 4
        for i in range(-11, 11):
            with self.subTest(i=i):
                process = self.run_calculator(f"{i} 0\n{operator}\n")
                
                if i == 0: 
                    self.assertEqual(process.returncode, 1)
                    continue
                result = process.stdout.split("\n")[-2].split(" ")[-1] 
                if i < 0:
                    self.assertEqual("-inf", result)
                else:
                    self.assertEqual("inf", result)
    def test_invalid_operator(self):
        for i in range(-101, 101):
            with self.subTest(i=i):
                if 1 <= i <= 4: continue
                process = self.run_calculator(f"{i} 0\n{i}\n")
                self.assertEqual(process.returncode, 1)
                self.assertIn("Invalid Operation", process.stderr)
    
if __name__ == "__main__":
    unittest.main()