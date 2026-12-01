*This project has been created as part of the 42 curriculum by mkassar, allevash.*

## Description

This project, `push_swap`, is a practical introduction to sorting algorithms, Big O Notations, through the implementation of different sorting algorithms depending on how disordered (unsorted) the provided input sequence is. Sorting happens with a provided list of instructions that operate on two stacks.

The program takes optional parameters, such as enabling a benchmark, and forcing a strategy to be used to process the numbers.

## Instructions

Use the provided Makefile and run `make`. Then call the output binary with:
- A sequence of numbers, ideally unsorted.
- An optional "--bench" flag that enables stat logging of how many instructions and which of them were used.

## Selected algorithms:

- O(n²): selection sort. Served as a primer to how to convert a sorting algorithm to static instructions, the core goal of this project.
- O(n log n): radix sort. To learn bitwise operations.

## Resources

- StackOverflow
- Claude.ai to debug memory issues (dangling pointers).