# C Programming Practice

C programs I wrote in my first semester at MIT Manipal while learning programming and problem solving. They are practice programs, so expect basic exercises rather than finished projects.

## What's inside

All programs are in the [`programs/`](programs) folder:

| Files | Topic |
| --- | --- |
| `problem1.c` ... `problem28.c`, `program27.c` ... `program32.c` | Numbered practice problems |
| `endsem1.c` ... `endsem17.c` | End-semester practice programs |
| `bubble_sort.c`, `linear_search.c`, `binary.c`, `search.c` | Sorting and searching |
| `pattern.c`, `pattern_2.c`, `pattern_3.c` | Pattern printing |
| `palindrome.c`, `reverse.c`, `string.c`, `vowels_and_consonants.c` | Strings |
| `diagonal.c`, `saddle_points.c`, `symmentric.c`, `trace_norm.c`, `rotate_90_degree.c`, `multiplication.c` | Matrices and 2D arrays |
| `fact.c`, `fibannoci.c`, `prime_numbers.c`, `largest.c`, `positive_integers.c` | Number programs |

## Build and run

```
gcc programs/bubble_sort.c -o bubble_sort
./bubble_sort
```

`trace_norm.c` uses the math library, so compile it with `-lm`:

```
gcc programs/trace_norm.c -o trace_norm -lm
```

## Notes

Written with VS Code and Code::Blocks and compiled with GCC. I'm still learning, so feedback is welcome.
