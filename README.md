# Dynamic Array Allocation in C

This project demonstrates the usage of **dynamic memory allocation** in C using `malloc()` and `free()`.

The program asks the user for the size of an array, dynamically allocates memory according to the given size, fills the array with user inputs, and then prints the stored values.

## Features

* Dynamic memory allocation with `malloc()`
* Memory deallocation with `free()`
* Pointer usage for passing data between functions
* User input validation using `scanf()`
* Creation of arrays with runtime-defined sizes
* Basic memory management practices

## How It Works

1. The program allocates memory for an integer variable:

```c
int* input = malloc(sizeof(int));
```

2. The user enters the desired array size.

Example:

```
Enter a number: 5
```

3. The program dynamically allocates an integer array:

```c
int* arr = malloc(*input * sizeof(int));
```

This creates enough memory space for 5 integers.

4. The user enters values for each array element.

Example:

```
Enter a value for array [0]: 10
Enter a value for array [1]: 20
Enter a value for array [2]: 30
Enter a value for array [3]: 40
Enter a value for array [4]: 50
```

5. The program prints the created array:

```
Here is your array: 10 20 30 40 50
```

6. After finishing, allocated memory is released:

```c
free(input);
free(arr);
```

## Concepts Practiced

### malloc()

`malloc()` is used to allocate memory dynamically during runtime.

Example:

```c
int* arr = malloc(size * sizeof(int));
```

Instead of deciding the array size while writing the code, the program can decide it while running.

---

### free()

Memory allocated with `malloc()` stays reserved until it is manually released.

Example:

```c
free(arr);
```

Using `free()` prevents memory leaks.

---

### Pointers

Pointers store memory addresses and allow functions to modify variables outside their own scope.

Example:

```c
void GetUserInput(int* ptr)
{
    scanf("%d", ptr);
}
```

The function can directly modify the original variable because it receives its address.

---

## Lessons Learned

While creating this project, I practiced:

* How heap memory works
* Difference between stack and heap memory
* Dynamic array creation
* Passing pointers to functions
* Managing allocated memory manually
* Avoiding unnecessary memory usage

## Future Improvements

Possible improvements:

* Add support for resizing the array with `realloc()`
* Create separate functions for array operations
* Add better input validation
* Implement dynamic arrays that grow automatically

## Technologies Used

* Language: C
* Standard Libraries:

  * `stdio.h`
  * `stdlib.h`

