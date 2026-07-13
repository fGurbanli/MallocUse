#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int* num = (int*)malloc(sizeof(int));
    printf("\nEnter a number: ");
    scanf("%d", num);
    printf("\nEntered number is: %d", *num);
}