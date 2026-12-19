# DSA in C — Assignment Solutions

This repository contains solutions for all 13 array and matrix problems in C.

## Folder structure
Each question has its own folder containing:
- `README.md` — the full question summary and compile/run instructions
- `input.txt` — sample input
- `main.c` — C program
- `output.txt` — expected sample output

To keep the repository below the requested 60-file limit, the question statement and per-question README/instructions are combined in each folder's `README.md`. There are 13 folders × 4 files, plus this root README: **53 files total**.

## Run any solution
Open the required question folder in a terminal:

```bash
gcc main.c -o program
./program < input.txt
```

On Windows, use `gcc main.c -o program.exe` and `.\program.exe`.

## Algorithms covered
1. Remove duplicates
2. Second distinct smallest and largest
3. Insert and delete by position
4. Element frequency
5. Left and right rotation
6. Print elements occurring once
7. Two Sum (indices)
8. Right diagonal matrix sum
9. Maximum subarray sum (Kadane)
10. Reverse array (two pointers)
11. Majority element (Boyer–Moore voting)
12. Maximum K-consecutive sum (sliding window)
13. Bubble sort

## Important input conventions
- Question 3: after the array, enter `value insert_position`, then `delete_position`. Positions are 1-based. Deletion is performed after insertion.
- Question 5: enter K after the array; both rotations use the same K.
- Question 7: enter N, the array values, then target. The returned indices are zero-based.
- Question 8: the matrix is square (N × N); the right diagonal runs from top-right to bottom-left.
- Question 6: “unique” means an element that appears exactly once.

All programs use standard C and standard input/output. Compile with GCC.
