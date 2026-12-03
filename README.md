*This project has been created as part of the 42 curriculum by mkassar, allevash.*

## Description

This project, `push_swap`, is a practical introduction to sorting algorithms and Big O Notations, through the implementation of different sorting algorithms depending on how disordered (unsorted) the provided input sequence is. Sorting happens with a provided list of instructions that operate on two stacks.

The program takes optional parameters, such as enabling a benchmark, and forcing a strategy to be used to process the numbers.

## Instructions

Use the provided Makefile and run `make`. Then call the output binary with:
- A sequence of (signed) integers, ideally unsorted.
- An optional `--bench` flag that enables stat logging of how many instructions and which of them were used.
- An optional setting to force the use of one of three sorting algorithms: `--simple`, `--medium`, `--complex`.
All arguments are positional. The program won't accept input outside of this specification.

## Workload spread:

- _mkassar_ provided the data model to store and sort numbers (doubly linked lists), as well as functions to manage that model. _allevash_ improved on that model as the assignment went on.
- _mkassar_ provided the data model for the exercise (two `struct`s that synthesize every requirement requested from the subject).
- _allevash_ implemented the argument parsing, as well as fixing memory issues and handling edge cases.
- _allevash_ programmed the benchmark output.
- Both learners wrote and debugged the sorting algorithms together.
- Both learners implemented the individual stack operations (`sa`, `rb`, `pa`, etc.).

## Selected algorithms:

- O(n²): selection sort. Served as a primer to how to convert a sorting algorithm to static instructions, the core goal of this project.
- O(n√n): a bespoke algorithm that relies on sorting numbers based on their indices in a perfectly sorted array.
- O(n log n): radix sort. Same as the medium complexity algorithm, except it runs bitwise operations on the indices to sort the nodes.

## Resources

- StackOverflow
- Claude.ai & ChatGPT to debug some issues (dangling pointers, wrong variables when running a sort operation).