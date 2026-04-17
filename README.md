*This project has been created as part of the 42 curriculum by zmajdoub*
# Push_Swap

## Description
Push_Swap is a sorting algorithm project where the goal is to sort a stack of integers (`stack a`) in ascending order using a second stack (`stack b`) and a limited set of operations. The program must output the **shortest possible sequence of operations** to sort the stack.  

The challenge emphasizes both correctness and **minimizing the number of operations**, which is a key part of the evaluation. This project also reinforces understanding of stack operations, algorithm optimization, and low-level memory management in C.

## Instructions

### Installation & Compilation
Clone the repository and compile the project using the provided Makefile:
bash
git clone git@vogsphere-v2.1337.ma:vogsphere/intra-uuid-1f74fcd1-ecf6-4f34-a30b-100e839b2df7-7196630-zmajdoub 
cd push_swap
make
### Execution
bash
ARG="2 1 3 6 5 8"
./push_swap $ARG
./push_swap $ARG | ./checker $ARG
./push_swap $ARG | wc -l

## Resources

### References
- 42 Push_Swap Subject PDF(https://cdn.intra.42.fr/pdf/pdf/189070/en.subject.pdf) – main project instructions.  
- C standard library documentation – for functions like `malloc`, `free`, `write`, etc.  
- Tutorials and articles on sorting algorithms (radix sort, ....) 
- Stack and data structure references – for understanding stack operations and memory management in C.
- Artificial Intelligence tools were used as a development aid only, mainly to:
  - understand and compare sorting strategies (e.g., radix sort vs chunk-based approaches),
  - analyze edge cases and operation counts,
  - clarify algorithmic concepts.
The final implementation and logic were written manually and fully understood by the author.
