1. Determine how to invoke the preprocessor, compiler, assembler, and
linker manually in your local computing environment. Compile a
small complete program that computes a simple expression, and examine the output at each stage. Are you able to follow the flow of
the program in each form?

- invoking the pre-processor:
    ```
    gcc -E main.c
    ``` 
    - we get a lot of output, but the most relevant part is the fact that it replaces our makros TEN and NINE with 10 and 9 in main.c

- invoking the compiler:
    ```
    gcc -o main main.c
    ./main
    ```
    - results as expected: 19

- invoking compiler til assembler (without the linker):
    ```
    gcc -S main.c
    ```
    - we get a file main.s with assembly code

- invoking the assembler til object file:
    ```
    as main.s -o main.o
    ```
    - we get main.o

- invoking the linker (objectfile to executable):

    ```
    ld main.o -o main \
  -lc \
  --dynamic-linker /lib64/ld-linux-x86-64.so.2 \
  /usr/lib/x86_64-linux-gnu/crt1.o \
  /usr/lib/x86_64-linux-gnu/crti.o \
  /usr/lib/x86_64-linux-gnu/crtn.o
    ```
    - we gat main


- in the end we should be seeing:

```
main.c main.s main.o main main.h
```


2. Determine how to change the optimization level for your local compiler. Find a non-trivial source program and compile it at multiple
levels of optimization. How does the compile time, program size,
and run time vary with optimization levels?
3. Search the internet for the formal grammars for three languages that
you are familiar with, such as C++, Ruby, and Rust. Compare them
side by side. Which language is inherently more complex? Do they
share any common structures?

