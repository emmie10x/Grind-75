# Two Sum - Interview Notes and Run Instructions

This folder contains an interview-ready implementation and explanation for the "Two Sum" problem.

File: `1_TwoSum.cpp`
- One-pass hash map solution (O(n) time, O(n) space).
- Includes a detailed interview-style comment block explaining the approach and what to say in an interview.
- A small test harness in `main` runs multiple example cases and prints results.

How to compile and run on Windows (PowerShell):

If you have g++ (MinGW/MSYS2) on PATH:
```powershell
g++ "c:\Users\Supriya Singh\DSA\Grind75\1_TwoSum.cpp" -o "c:\Users\Supriya Singh\DSA\Grind75\1_TwoSum.exe"
.\1_TwoSum.exe
```

If you want to use Microsoft Visual C++ (cl.exe) from a Developer Command Prompt or via `vcvarsall.bat`:
```powershell
cl.exe /EHsc "c:\Users\Supriya Singh\DSA\Grind75\1_TwoSum.cpp" /Fe:1_TwoSum.exe
.\1_TwoSum.exe
```

Notes:
- If `g++` is not recognized, install MinGW-w64 or MSYS2 and add the bin folder to your PATH.
- The test harness covers duplicates, negatives, zeros and multiple example cases.

Use this file to practice explaining your approach and walking through example cases during interviews.