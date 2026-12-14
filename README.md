# NeetCode · C++ solutions

[Browse 14 archived submissions](SOLUTIONS.md) · [Read the comparison](practice/compare.cpp)

## Detecting duplicates

The original solution counts every value in an ordered map. The comparison uses a hash set and stops at the first duplicate, reducing expected runtime from O(n log n) to O(n).

Run the comparison against the archived submission from the repository root with a C++17 compiler.

```sh
g++ -std=c++17 practice/compare.cpp -o compare
./compare
```

The index is a snapshot. NeetCode maintains the submission folders.

