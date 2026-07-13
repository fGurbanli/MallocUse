#include <stdio.h>
#include <stdlib.h>

void GetUserInput(int* ptr);

int main(void) {
    int* input = (int*)malloc(sizeof(int));
    printf("\nEnter a number: ");
    GetUserInput(input);
    printf("\nEntered number is: %d", *input);
    free(input);
}

void GetUserInput(int *ptr)
{
    while (1)
    {
        if (scanf("%d", ptr) == 1)
        {
            break;
        }
        while (getchar() != '\n');
    }
}