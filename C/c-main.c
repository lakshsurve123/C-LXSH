//basic hello world program in C

/* #include <stdio.h>
int main() {
    printf("Hello World");
    return 0;
}
*/

//Variables & Data Types + Constants & Keywords

/* #include <stdio.h>
int main() {
    int a = 10; // Integer variable
    float b = 5.5; // Floating point variable
    char c = 'A'; // Character variable
    const int d = 20; // Constant variable
    printf("Integer: %d\n", a);
    printf("Float: %.2f\n", b);
    printf("Character: %c\n", c);
    printf("Constant Integer: %d\n", d);

    return 0;
}
*/

//data types
/*
#include<stdio.h>
int main() {
    int number;
    int age;
    int price;
    return 0;
}
*/

//sum of 2 nos
/*
#include<stdio.h>
int main() {
    int a, b;
    printf("enter a \n");
    scanf("%d", &a);
    printf("enter b \n");
    scanf("%d", &b);
    printf("sum of a & b is : %d \n", a+b);
    return 0;
}
*/

//area of square
/*
#include<stdio.h>
int main() {
    int side;
    printf("enter side of square \n");
    scanf("%d", &side);
    printf("area of square is : %d \n", side*side);
    return 0;
}*/


//area of circle
/*
#include<stdio.h>
int main() {
    float radius;
    scanf("%f", &radius);
    printf("%f", 3.14 * radius * radius);
    return 0;
}
*/

//Type Declaration Instructions
/*
#include<stdio.h>
int main() {
        int age = 22;
        int oldAge = age;
        int newAge = oldAge + 2;
        printf("new age is : %d", newAge);
        int rupee = 1, dollar;
        int dollar = 74;
}*/

//Arithmetic Operators
/*
#include<stdio.h>
int main() {
    int a = 1, b = 2, c = 3;
    //valid
    a = b + c;
    //invalid
    // b + c = a;
    printf("%d \n", 3 % 2);
    printf("%d \n", -3 % 2);
    return 0;
}
*/

//type conversion in arithmetic operators
/*
#include<stdio.h>
int main() {
    printf("sum of 2 & 3 : %d", 2 + 3);
    printf("sum of 2.0 & 3 : %f", 2.0 + 3);
    printf("sum of 2.0 & 3.0 : %f", 2.0 + 3.0);
    return 0;
}
*/

//operator precedence
/*
#include<stdio.h>
int main() {
    printf(" Output : %d", 5+2/2*3);
    return 0;
}
*/

//relational operators
/*
#include<stdio.h>
int main() {
    printf("%d \n", 4==4);
    printf("%d \n", 4<3);
    printf("%d \n", 3<4);
    printf("%d \n", 4<4);
    printf("%d \n", 4<=4);
    printf("%d \n", 4>3);
    printf("%d \n", 3>4);
    printf("%d \n", 4>4);
    printf("%d \n", 4>=4);
    printf("%d \n", 4!=4);
    printf("%d \n", 3!=4);
    return 0;
}
*/

//logical operators
/*
#include<stdio.h>
int main() {
    printf("%d \n", 3<4 && 3<5);
    printf("%d \n", 3<4 && 5<4);
    printf("%d \n", 3<4 && 5<4);
    printf("%d \n", 3>4 && 5>4);
    printf("%d \n", 3<4 && 3<5);
    printf("%d \n", !(3<4 && 3<5));
    printf("%d \n", !(4<3 || 5<3));
    return 0;
}
*/

//assignment operators
/*
# include <stdio.h>
int main() {
    int a = 10;
    a += 10;
    printf("a+10 = %d \n", a);
    a -= 10;
    printf("a-10 = %d \n", a);
    a *= 10;
    printf("a*10 = %d \n", a);
    a /= 10;
    printf("a/10 = %d \n", a);
    a %= 10;
    printf("a%%10 = %d \n", a);
    return 0;
}*/

//increment & decrement operators
/*
#include<stdio.h>
int main() {
    int a = 10;
    printf("a = %d \n", a);
    printf("a++ = %d \n", a++);
    printf("++a = %d \n", ++a);
    printf("a-- = %d \n", a--);
    printf("--a = %d \n", --a);
    return 0;
}*/

//input & output functions
/*  #include<stdio.h>
int main() {        
    int a;
    printf("enter a \n");
    scanf("%d", &a);
    printf("value of a is : %d \n", a);
    return 0;
}*/
/*
//conditional statements 
//1. If-else
#include<stdio.h>
int main() {
    int age = 19;
    if(age >= 18) {
    printf("you are an adult");
    }
    else {
    printf("you are not an adult");
    }
    return 0;
}
*/

/*
//> check if a number is odd or even
#include<stdio.h>
int main() {
    int number;
    scanf("%d", &number);
    if(number % 2 == 0) {
    printf("even");
    }
    else {
    printf("odd");
    }
    return 0;
}
*/
/*
//> Use of else if
#include<stdio.h>
int main() {
    int age;
    printf("Enter age : ");
    scanf("%d", &age);
    if(age < 12) {
    printf("child");
    }
    else if(age < 18) {
    printf("teenager");
    }
    else {
    printf("adult");
    }
    return 0;
}*/

/*
//2. Ternary Operator
#include<stdio.h>
int main() {
    int age;
    printf("Enter age : ");
    scanf("%d", &age);
    age > 18 ? printf("adult \n") : printf("not adult \n");
    int number = 7;
    int luckyNumber = 7;
    number == luckyNumber ? printf("you are lucky \n") : printf("you are not lucky \n");
    return 0;       
}*/

//3. Switch (integer)
/*
#include<stdio.h>
#include<math.h>
    int main() {
    int day = 5;
    switch(day) {
    case 1 : printf("monday \n");
    break;
    case 2 : printf("tuesday \n");
    break;
    case 3 : printf("wednesday \n");
    break;
    case 4 : printf("thursday \n");
    break;
    case 5 : printf("friday \n");
    break;
    case 6 : printf("saturday \n");
    break;
    case 7 : printf("sunday \n");
    break;
    }
    return 0;
}
*/

//4. Switch (character)
/*
#include<stdio.h>
#include<math.h>
int main() {
    char day = 'f';
    switch(day) {
    case 'm' : printf("monday \n");
    break;
    case 't' : printf("tuesday \n");
    break;
    case 'w' : printf("wednesday \n");
    break;
    case 'T' : printf("thursday \n");
    break;
    case 'f' : printf("friday \n");
    break;
    case 's' : printf("saturday \n");
    break;
    case 'S' : printf("sunday \n");
    break;
    }
    return 0;
}
*/


//loops
/*
# include <stdio.h>
int main () {
//for loop
    for(int i=1; i<=100; i++) {
        printf("%d\n", i);
    }

//while loop
    int i=1;
    while(i<=100) {
       printf("%d\n", i);
       i++;
    }

//do while loop
    i = 1;
    do {
        printf("%d\n", i);
        i++;
        } while(i<=100);
    return 0;
}
*/