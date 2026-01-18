//functions

//1. Function to print Hello
/*
#include<stdio.h>
void printHello();
int main() {
    printHello();
    return 0;
}
void printHello() {
    printf("Hello!\n");
}
*/


//2. Function to calculate square of a number
/*
# include <stdio.h>//function to calculate square of a number
int calcSquare(int n);
int main() {
    int n;
    printf("enter n : ");
    scanf("%d", &n);
    printf("square is : %d", calcSquare(n));
    return 0;
}
int calcSquare(int n) {
    return n * n;
}
*/


//3. Function to calculate n factorial (using recursion)
/*
# include <stdio.h>//function to print factorial of n
int factorial(int n);
int main() {
    int n;
    printf("enter n : ");
    scanf("%d", &n);
    printf("factorial is : %d", factorial(n));
    return 0;
}
int factorial(int n) {
    if(n == 0) {
    return 1;
}
int factnm1 = factorial(n-1);
int factn = factnm1 * n;
return factn;
}
*/

//pointers
//1. Basic Pointer Usage
/*
#include<stdio.h>
int main() {
    int age = 22;
    int *ptr = &age;
    int _age = *ptr;
    printf("%d\n", _age);
    //address
    printf("%p\n", &age);
    printf("%p\n", ptr);
    printf("%p\n", &ptr);
    //data
    printf("%d\n", age);
    printf("%d\n", *ptr);
    printf("%d\n", *(&age));
    return 0;
}
*/

/*
//2. Pointers in Function call
# include <stdio.h>
void square(int n);
void _square(int* n);
int main() {
    int number = 4;
    //call by value
    square(number);
    printf("n is : %d\n", number);
    //call by reference
    _square(&number);
    printf("n is : %d\n", number);
    return 0;
    }
void square(int n) {
    n = n * n;
    printf("square is : %d\n", n);
}
void _square(int* n) {
    *n = *n * *n;
    printf("square is : %d\n", *n);
}
*/

//3. Swap 2 numbers
/*
# include <stdio.h>
void swap(int a, int b);
void _swap(int* a, int *b);
int main() {
    int x = 3, y = 5;
    //call by value
    swap(x, y);
    printf("x = %d & y = %d\n", x, y);
    //call by reference
    _swap(&x, &y);
    printf("x = %d & y = %d\n", x, y);
    return 0;
    }
void swap(int a, int b) {
    int t = a;
    a = b;
    b = t;
    }
void _swap(int* a, int* b) {
    int t = *a;
    *a = *b;
    *b = t;
}
*/

//arrays
/*
# include <stdio.h>
int main() {
    int marks[3];
    printf("physics : ");
    scanf("%d", &marks[0]);
    printf("chem : ");
    scanf("%d", &marks[1]);
    printf("math : ");
    scanf("%d", &marks[2]);
    printf("physics = %d, ", marks[0]); //physics
    printf("chem = %d, ", marks[1]); //chem
    printf("math = %d \n", marks[2]); //math
    return 0;
}
*/

//2. Pointer Arithmetic
/*
# include <stdio.h>
int main() {
    int age = 22;
    int *ptr = &age;
    int _age = 25;
    int *_ptr = &_age;
    printf("%u\n", ptr);
    ptr++;
    printf("%u\n", ptr);
    ptr--;
    printf("%u\n", ptr);
    ptr = ptr - _ptr;
    printf("%u\n", ptr);
    ptr = &_age;
    printf("%d\n", ptr == _ptr);
    return 0;
}
*/

/*  3. Accessing an Array
# include <stdio.h>
void printNumbers(int *arr, int n);
void _printNumbers(int arr[], int n);
int main() {
    int arr[] = {1, 2, 3, 4, 5, 6};
    printNumbers(arr, 6);
    printNumbers(arr, 6);
    return 0;
}

void printNumbers(int *arr, int n) {
    for(int i=0; i<n; i++) {
        printf("%d : %d\n", i, arr[i]);
}
}
void _printNumbers(int arr[], int n) {
    for(int i=0; i<n; i++) {
    printf("%d : %d\n", i, arr[i]);
}
}
*/