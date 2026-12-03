#include <stdio.h>

void printLine()
{
    int count;

    for (count = 1; count <= 81; count++)
        printf("=");
    printf("\n");
}

int main()
{
    printLine();
    return 0;
}
