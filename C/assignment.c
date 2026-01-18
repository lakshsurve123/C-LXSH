//a. Write a program to calculate perimeter of rectangle. Take sides, a & b, from the user.
/*
#include<stdio.h>
int main() {
    int a,b;
    printf("ENTER LENGTH OF RECTANGLE \n");
    scanf("%d", &a);
    printf("ENTER BREADTH OF RECTANGLE \n");
    scanf("%d", &b);
    printf("PERIMETER OF RECTANGLE IS : %d \n", 2*(a+b));
    return 0;
}
*/

//b. Take a number(n) from user & output its cube(n*n*n).
/*
#include<stdio.h>
int main() {
    int n;
    printf("ENTER A NUMBER \n");
    scanf("%d", &n);
    printf("CUBE OF %d IS : %d \n", n, n*n*n);
    return 0;
}
*/

//Write a program to print the average of 3 numbers.
/*
#include<stdio.h>
int main() {
    int a, b, c;
    printf("ENTER FIRST NUMBER \n");
    scanf("%d", &a);
    printf("ENTER SECOND NUMBER \n");
    scanf("%d", &b);
    printf("ENTER THIRD NUMBER \n");
    scanf("%d", &c);
    printf("AVERAGE OF %d, %d AND %d IS : %f \n", a, b, c, (a+b+c)/3.0);
    return 0;
}
*/

//Write a program to check if given character is digit or not.
/*
#include<stdio.h>          
int main() {
    char ch;
    printf("ENTER A CHARACTER \n");
    scanf("%c", &ch);
    if(ch >= '0' && ch <= '9') {
        printf("%c IS A DIGIT \n", ch);
    }
    else {
        printf("%c IS NOT A DIGIT \n", ch);
    }
    return 0;
}
*/

//Write a program to print the smallest number of two.
/*
#include<stdio.h>
int main() {
    int a, b;
    printf("ENTER FIRST NUMBER \n");
    scanf("%d", &a);
    printf("ENTER SECOND NUMBER \n");
    scanf("%d", &b);
    if(a < b) {
        printf("%d IS THE SMALLEST NUMBER \n", a);
    }
    else {
        printf("%d IS THE SMALLEST NUMBER \n", b);
    }
    return 0;
}
*/
//Write a program to check whether a number is even or odd.
/*
#include<stdio.h>
int main() {
    int number;
    printf("ENTER A NUMBER \n");
    scanf("%d", &number);
    if(number % 2 == 0) {
        printf("%d IS EVEN \n", number);
    }
    else {
        printf("%d IS ODD \n", number);
    }
    return 0;
} 
*/

//Write a program to check if a given number is Armstrong number or not.
/* 
#include<stdio.h>
#include<math.h>
int main() {
    int number, originalNumber, remainder, n = 0;
    float result = 0.0;
    printf("ENTER AN INTEGER \n");
    scanf("%d", &number);
    originalNumber = number;
    for(originalNumber = number; originalNumber != 0; ++n) {
        originalNumber /= 10;
    }
    originalNumber = number;
    for( ; originalNumber != 0; originalNumber /= 10) {
        remainder = originalNumber % 10;
        result += pow(remainder, n);
    }
    if((int)result == number) {
        printf("%d IS AN ARMSTRONG NUMBER \n", number);
    }
    else {
        printf("%d IS NOT AN ARMSTRONG NUMBER \n", number);
    }
    return 0;
}
*/

//b. Write a program to check if the given number is anatural number. (Natural numbers start from 1)
/*
#include<stdio.h>
int main() {
    int num;
    printf("ENTER A NUMBER \n");
    scanf("%d", &num);
    if(num>=1) {
        printf("%d IS A NATURAL NUMBER \n", num);
    }
    else {
        printf("%d IS NOT A NATURAL NUMBER \n", num);
    }
    return 0;
}
*/

//Search on what a "nested loop" is & print this pattern using it.
/*
#include <stdio.h>

int main() {
    int i, j, rows;

    printf("ENTER NUMBER OF ROWS: ");
    scanf("%d", &rows);

    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= rows; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
*/

//Write a program to check if a number is prime or not.
/*
#include<stdio.h>
int main() {
    int n, i, flag = 0;
    printf("ENTER A POSITIVE INTEGER \n");
    scanf("%d", &n);
    for(i = 2; i <= n / 2; ++i) {
        if(n % i == 0) {
            flag = 1;
            break;
        }
    }
    if (flag == 0)
        printf("%d IS A PRIME NUMBER \n", n);
    else
        printf("%d IS NOT A PRIME NUMBER \n", n);
    return 0;
}
*/

//Write a program to print prime numbers in a range.
/*
#include<stdio.h>
int main() {
    int i, j, lower, upper, flag;
    printf("ENTER LOWER LIMIT \n");
    scanf("%d", &lower);
    printf("ENTER UPPER LIMIT \n");
    scanf("%d", &upper);
    printf("PRIME NUMBERS BETWEEN %d AND %d ARE: \n", lower, upper);
    for(i = lower; i <= upper; i++) {
        if(i == 1 || i == 0)
            continue;
        flag = 1;
        for(j = 2; j <= i / 2; ++j) {
            if(i % j == 0) {
                flag = 0;
                break;
            }
        }
        if(flag == 1)
            printf("%d \n", i);
    }
    return 0;
} 
*/

//Write a function to find sum of digits of a number.
/* #include<stdio.h>
int sumOfDigits(int n);
int main() {
    int num;
    printf("enter a number:\n");
    scanf("%d", &num);
    printf("sum of digits of %d is %d\n", num, sumOfDigits(num));
    return 0;
}
int sumofDigits(int n) {
    int sum = 0, digit;
    while(n != 0) {
        digit = n % 10;
        sum += digit;
        n /= 10;
    }
    return sum;
}
*/

//squae of number
/*
# include <stdio.h>
int  squareRoot(int n);
int main() {
    int num;
    printf("enter a number:\n");
    scanf("%d", &num);
    printf("The square root of number: %d is %d\n", num, squareRoot(num));
    return 0;
}
int squareRoot(int n) {
    return n * n;
}
*/

//Write a function to print "Hot" or "Cold" depending on the temperature user enters.
/*
#include<stdio.h>
int tempature(int t);
int main() {
    int temp;
    printf("enter the tempature:\n");
    scanf("%d", &temp);
    tempature(temp);
    return 0;
}
int temperature(int n) {
    if(n > 30) {
        printf("Hot\n");
    }
    else {
        printf("Cold\n");
    }
} 
*/

//Write a program in C to find the maximum number between two numbers using a pointer.
/*
# include <stdio.h>
void findMax(int* a, int* b, int* max);
int main() {
    int num1, num2, max;
    printf("enter first number:\n");
    scanf("%d", &num1);
    printf("enter second number:\n");
    scanf("%d", &num2);
    findMax(&num1, &num2, &max);
    printf("The maximum number between %d and %d is %d\n", num1, num2, max);
    return 0;
}
int findMax(int* a, int* b, int* max) {
    if(*a > *b) {
        *max = *a;
    }
    else {
        *max = *b;
    }
} 
*/


// reverse an array
/*
#include<stdio.h>
int main() {
    int arr[5], i, swapped;    
    printf("ENTER THE ELEMENTS OF ARRAY \n");
    for(i = 0; i < 5; i++) {
        scanf("%d", &arr[5]);
    }
    for(i = 0; i < 5 / 2; i++) {
        swapped = arr[i];
        arr[i] = arr[5 - i - 1];
        arr[5 - i - 1] = swapped;
    }
    printf("REVERSED ARRAY IS: \n");
    for(i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }   
    return 0;
}  
*/

//Write a program in C to print all the letters in english alphabet using a pointer.
/*
# include <stdio.h>
int main() {
    char ch = 'A';
    char *ptr = &ch;

    while (*ptr <= 'Z') {
        printf("%c ", *ptr);
        (*ptr)++;
    }

    return 0;
}
*/

//Write a program to insert an element at the end of an array.
/*
# include <stdio.h>
int main() {
    int arr[100], n, i, element;
    printf("ENTER NUMBER OF ELEMENTS IN ARRAY: \n");
    scanf("%d", &n);
    printf("ENTER THE ELEMENTS OF ARRAY: \n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("ENTER THE ELEMENT TO BE INSERTED AT THE END: \n");
    scanf("%d", &element);
    arr[n] = element;
    n++;
    printf("ARRAY AFTER INSERTION: \n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
*/
//Write a program to convert all lowercase vowels to uppercase in a string.
/*
#include <stdio.h>
#include <string.h>
int main() {
    char str[100];
    int i;
    printf("ENTER A STRING: \n");
    fgets(str, sizeof(str), stdin);
    for(i = 0; str[i] != '\0'; i++) {
        if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u') {
            str[i] = str[i] - 32;
        }
    }
    printf("STRING AFTER CONVERSION: \n%s", str);
    return 0;
}
    */

//Write a program to print the highest frequency character in a string.
/*
#include <stdio.h>

int main() {
    char str[100];
    int freq[256] = {0};
    int i, max = 0;
    char result;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Count frequency of each character
    for(i = 0; str[i] != '\0'; i++) {
        freq[(int)str[i]]++;
    }

    // Find maximum frequency
    for(i = 0; i < 256; i++) {
        if(freq[i] > max) {
            max = freq[i];
            result = (char)i;
        }
    }

    printf("Highest frequency character: %c\n", result);
    printf("Frequency: %d\n", max);

    return 0;
}
*/

//Write a program to remove blank spaces in a string.
/*
#include <stdio.h>
#include <string.h>
int main() {
    char str[100], newStr[100];
    int i, j = 0;
    printf("ENTER A STRING: \n");
    fgets(str, sizeof(str), stdin);
    for(i = 0; str[i] != '\0'; i++) {
        if(str[i] != ' ') {
            newStr[j++] = str[i];
        }
    }
    newStr[j] = '\0';
    printf("STRING AFTER REMOVING BLANK SPACES: \n%s", newStr);
    return 0;
} 
*/

//Write a program to replace lowercase letters with uppercase & vice versa in a string.
/*
#include <stdio.h>
#include <string.h>
int main() {
    char str[100];
    int i;
    printf("ENTER A STRING: \n");
    fgets(str, sizeof(str), stdin);
    for(i = 0; str[i] != '\0'; i++) {
        if(str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;
        }
        else if(str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32;
        }
    }
    printf("STRING AFTER CONVERSION: \n%s", str);
    return 0;
} 
*/
/*
//b. Write a program to print the highest frequency character in a string.
# include <stdio.h>
# include <string.h>    
int main() {
    char str[100];
    int freq[256] = {0};
    int i, max = 0;
    char result;
    printf("ENTER A STRING: \n");
    fgets(str, sizeof(str), stdin); 
    for(i = 0; str[i] != '\0'; i++) {
        freq[(int)str[i]]++;
    }   
    for(i = 0; i < 256; i++) {
        if(freq[i] > max) {
            max = freq[i];
            result = (char)i;
        }
    }
    printf("HIGHEST FREQUENCY CHARACTER: %c\n", result);
    printf("FREQUENCY: %d\n", max);
    return 0;
}
*/
/*
//Program to remove blank spaces from a string
# include <stdio.h>
# include <string.h>
int main() {
    char str[100], result[100];
    int i, j = 0;
    printf("ENTER A STRING: \n");
    gets(str);
    for(i = 0; str[i] != '\0'; i++) {
        if(str[i] != ' ') {
            result[j++] = str[i];
        }
    }
    result[j] = '\0';
    printf("STRING AFTER REMOVING BLANK SPACES: \n%s\n", result
);
    return 0;
}   
*/

/*
//Program to replace lowercase letters with uppercase & vice versa
#include <stdio.h>
#include <string.h>
int main() {
    char str [100];
    int i;
    printf("ENTER A STRING: \n");
    gets(str);
    for(i = 0; str[i] != '\0'; i++) {
        if(str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;
        }
        else if(str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32;
        }
    }           
    printf("STRING AFTER CONVERSION: \n%s\n", str);
    return 0;
}
*/
/*
//Make a system that can store information of all students, teachers & staff of your college in the form of structures.
# include <stdio.h>
# include <string.h>
struct student {
    char name;
    int roll_no;
    float cgpa;
    char department[50];
};
struct teacher {
    char name;
    int id;
    char subject[50];
    char department[50];
};
struct staff{
    char name;
    int id;
    char position[50];
    char department[50];
};
int main(){
    int role;
    struct student s1;
    struct teacher t1;
    struct staff st1;
    printf("ENTER THE ROLE\n");
    printf("1. Student\n");
    printf("2. Teacher\n");
    printf("3. Staff\n");
    printf("Enter choice: ");
    scanf("%d", &role);
    switch(role) {
        case 1:
            printf("ENTER STUDENT NAME: ");
            scanf("%s", &s1.name);
            printf("ENTER ROLL NO: ");
            scanf("%d", &s1.roll_no);
            printf("ENTER CGPA: ");
            scanf("%f", &s1.cgpa);
            printf("ENTER DEPARTMENT: ");
            scanf("%s", s1.department);
            printf("STUDENT DETAILS:\nName: %c\nRoll No: %d\nCGPA: %.2f\nDepartment: %s\n", s1.name, s1.roll_no, s1.cgpa, s1.department);
            break;
        case 2:
            printf("ENTER TEACHER NAME: ");
            scanf("%s", &t1.name);
            printf("ENTER ID: ");
            scanf("%d", &t1.id);
            printf("ENTER SUBJECT: ");
            scanf("%s", t1.subject);
            printf("ENTER DEPARTMENT: ");
            scanf("%s", t1.department);
            printf("TEACHER DETAILS:\nName: %c\nID: %d\nSubject: %s\nDepartment: %s\n", t1.name, t1.id, t1.subject, t1.department);
            break;
        case 3:
            printf("ENTER STAFF NAME: ");
            scanf("%s", &st1.name);
            printf("ENTER ID: ");
            scanf("%d", &st1.id);
            printf("ENTER POSITION: ");
            scanf("%s", st1.position);
            printf("ENTER DEPARTMENT: ");
            scanf("%s", st1.department);
            printf("STAFF DETAILS:\nName: %c\nID: %d\nPosition: %s\nDepartment: %s\n", st1.name, st1.id, st1.position, st1.department);
            break;
        default:
            printf("INVALID ROLE\n");
    }
    return
}
*/

/*
//You can also make this into a C Project with other functionalities like cgpa calculation of students, storing attendance etc.
#include <stdio.h>
#include <string.h>
struct student {
    char name[50];
    int roll_no;
    float cgpa;
    char department[50];
    int attendance;
};
int main () {
    struct student s1;
    printf("ENTER STUDENT NAME: ");
    scanf("%s", s1.name);
    printf("ENTER ROLL NO: ");
    scanf("%d", &s1.roll_no);
    printf("ENTER DEPARTMENT: ");
    scanf("%s", s1.department);
    printf("ENTER ATTENDANCE PERCENTAGE: ");
    scanf("%d", &s1.attendance);
    printf("ENTER MARKS OF 5 SUBJECTS: \n");
    {
        float marks, total = 0.0;
        for(int i = 1; i <= 5; i++) {
            printf("SUBJECT %d: ", i);
            scanf("%f", &marks);
            total += marks;
        }
        s1.cgpa = (total / 5) ;

    }
    scanf("%f", &s1.cgpa);  
    printf("STUDENT DETAILS:\nName: %s\nRoll No: %d\nCGPA: %.2f\nDepartment: %s\nAttendance: %d%%\n", s1.name, s1.roll_no, s1.cgpa, s1.department, s1.attendance);
    return 0;
}
    */