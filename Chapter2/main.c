#include "main.h"
#include <stdio.h>

int add(int a, int b)
{
    int c = a + b;
    return c;
}

int main(int argc, char *argv[])
{

    int x = TEN;
    int y = NINE;

    int z = add(x, y);

    printf("%d\n", z);

    return 0;
}
