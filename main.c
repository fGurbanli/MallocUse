#include <stdio.h>
#include <stdlib.h>

void GetUserInput(int* ptr);

int main(void) {
    int* input = malloc(sizeof(int));
    if (input == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }
    printf("\nEnter a number: ");
    GetUserInput(input);
    if (*input <= 0)
    {
        printf("Size must be positive!\n");
        free(input);
        return 1;
    }
    int* arr = malloc(*input * sizeof(int));
    if (arr == NULL)
    {
        free(input);
        printf("Memory allocation failed!\n");
        return 1;
    }
    int temp = *input;
    for (int i = 0; i < temp; i++)
    {
        printf("Enter a value for array [%d]: ", i);
        GetUserInput(input);
        arr[i] = *input;
    }

    printf("Here is your array: ");
    for (int i = 0; i < temp; i++)
    {
        printf("%d ", arr[i]);
    }

    free(input);
    free(arr);
}

void GetUserInput(int *ptr)
{
    *ptr = 0;
    while (1)
    {
        if (scanf("%d", ptr) == 1)
        {
            break;
        }
        while (getchar() != '\n');
    }
}