*This project has been created as part of the 42 curriculum by mkassar, allevash.*

## Description

This project, `push_swap`, is a practical introduction to sorting algorithms, Big O Notations, through the implementation of different sorting algorithms depending on how disordered (unsorted) the provided input sequence is. Sorting happens with a provided list of instructions that operate on two stacks.

The program takes optional parameters, such as enabling a benchmark, and forcing a strategy to be used to process the numbers.

## Instructions

Use the provided Makefile and run `make`. Then call the output binary with:
- A sequence of (signed) integers, ideally unsorted.
- An optional "--bench" flag that enables stat logging of how many instructions and which of them were used.
- An optional setting to force the use of one of three sorting algorithms: `--simple`, `--medium`, `--complex`.
All arguments are positional. The program won't accept input outside of this specification.

## Workload spread:

- _mkassar_ provided the data model to store and sort numbers (doubly linked lists), as well as functions to manage that model.
- _mkassar_ provided the data model for the exercise (two `struct`s that synthesize every requirement requested from the subject).
- Both learners handled arguments parsing, with _allevash_ implementing memory fixes and edge case handling.
- _mkassar_ wrote the majority of the selection sort algorithm.
- Both learners discussed the way to organize files in the project, to adhere with the subject specs.
- Both learners implemented the individual operations (`sa`, `rb`, `pa`, etc.).

## Selected algorithms:

- O(n²): selection sort. Served as a primer to how to convert a sorting algorithm to static instructions, the core goal of this project.
- O(n log n): radix sort. To learn bitwise operations.

## Resources

- StackOverflow
- Claude.ai to debug memory issues (dangling pointers).