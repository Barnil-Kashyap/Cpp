# C++ Learning Journey

Documenting my daily progress and practice projects as I learn modern C++.

## Day 6: Vector Number Analyzer (`main.cpp`)
A console-based program that takes a dynamic list of integers from the user and performs basic statistical analysis and in-place modifications.

### What It Does
- **Continuous Input:** Reads numbers into a `std::vector<int>` until a non-integer is entered.
- **Data Summary:** Displays the total element count and prints all entered values.
- **Math & Stats:** Computes the sum, decimal average, largest number, and total count of even numbers.
- **In-Place Updates:** Multiplies every element in the vector by 2 directly in memory.

### C++ Concepts Practiced
- `std::vector<int>` and `.push_back()` for dynamic sizing
- Pass-by-reference (`&`) to modify original data without copying
- Const references (`const vector<int>&`) for safe, read-only access
- Range-based `for` loops (`for (int num : arr)` and `for (int& num : arr)`)
- Type casting with `static_cast<double>` to avoid integer division truncation

### How to Compile & Run
```bash
g++ main.cpp -o analyzer
./analyzer
```
*(On Windows PowerShell/CMD, run `.\analyzer.exe` or `analyzer.exe` after compiling.)*
