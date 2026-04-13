# Memory Allocation Simulator (C++)

## Overview
This project simulates how an operating system allocates memory to processes using different strategies.

## Algorithms Implemented
- First Fit
- Best Fit
- Worst Fit

## How It Works
A set of memory blocks and processes are defined.  
Each algorithm assigns processes to blocks differently, demonstrating efficiency and fragmentation.

## Example Output
--- First Fit Allocation ---
Process 1 (212) -> Block 2
Process 2 (417) -> Block 5
...

## Technologies
- C++
- Standard Template Library (STL)

## How to Run
g++ -std=c++11 memory_allocator.cpp -o allocator  
./allocator

## What I Learned
- Basics of memory management in operating systems  
- Differences between allocation strategies  
- How fragmentation affects performance
