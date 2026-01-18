//strings and structure
/*
# include <stdio.h>
# include <string.h>

int main() {
    char name[] = "Laksh Surve";
    char course[] = {'a','p', 'n', 'a', ' ', 'c', 'o', 'l', 'l', 'e', 'g', 'e','\0'};
    for(int i=0; name[i] != '\0'; i++) {
        printf("%c", name[i]);
    }
    printf("\n");
    for(char *ptr=name; *ptr != '\0'; ptr++) {
        printf("%c", *ptr);
    }
    printf("\n");
    printf("%s\n", name);
    char firstName[40];
    printf("enter first name : ");
    scanf("%s", firstName);
    printf("you first name is %s\n", firstName);
    char fullName[40];
    printf("enter full name : ");
    scanf("%s", fullName);
    printf("you first name is %s\n", fullName);
    char fullName[40];
    printf("enter full name : ");
    fgets(fullName, 40, stdin);
    puts(fullName);
    char name[] = "Shradha";
    int length = strlen(name);
    printf("the length of name : %d\n", length);
    char oldVal[] = "oldValue";
    char newVal[50];
    strcpy(newVal, oldVal);
    puts(newVal);
    char firstStr[50] = "Hello ";
    char secStr[] = "World";
    strcat(firstStr, secStr);
    puts(firstStr);
    char str1[] = "Apple";
    char str2[] = "Banana";
    printf("%d\n", strcmp(str1, str2));
    printf("enter string : ");
    char str[100];
    char ch;
    int i = 0;
    while(ch != '\n') {
        scanf("%c", &ch);
        str[i] = ch;
        i++;
    }
    str[i] = '\0';
    puts(str);
    return 0;
}
*/

//some more programs

/*# include <stdio.h>
# include <string.h>
void printString(char arr[]);
int countLength(char arr[]);
void salting(char password[]);
void slice(char str[], int n, int m);
int countVowels(char str[]);
void checkChar(char str[], char ch);
int main() {
    char str[] = "ApnaCollege";
    char ch = 'x';
    checkChar(str, ch);
}
void checkChar(char str[], char ch) {
    for(int i=0; str[i] != '\0'; i++) {
        if(str[i] == ch) {
            printf("character is present!");
            return;
        }
    }
}
    printf("character is NOT present:(");
}
*/
/*
int countVowels(char str[]) {
    int count = 0;
    for(int i=0; str[i] != '\0'; i++) {
        if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u') {
            count++;
        }
    }
    return count;
}
*/
/*
void slice(char str[], int n, int m) { 
    char newStr[100];
    int j = 0;
    for(int i=n; i<=m; i++, j++) {
        newStr[j] = str[i];
    }
    newStr[j] = '\0';
    puts(newStr);
 }
*/
/*
void salting(char password[]) {
    char salt[] = "123";
    char newPass[200];
    strcpy(newPass, password); 
    strcat(newPass, salt); 
    puts(newPass);
 }
*/
/*
int countLength(char arr[]) {
    int count = 0;
    for(int i=0; arr[i]!='\0'; i++) {
    count++;
}
    return count-1;
 }
    void printString(char arr[]) {
    for(int i=0; arr[i] != '\0' ;i++) {
    printf("%c", arr[i]);
}
    printf("\n");
 }
*/

//structures


//array of structures
/*
struct student IT[60];
struct student COE[60];
struct student ECE[60];
*/
/*
struct student s2 = {"Rajat", 1552, 8.6};
struct student s3 = {0};
printf("roll no of s2 = %d\n", s2.roll);
printf("roll no of s3 = %d\n", s3.roll);
*/
/*
//pointer to structure
struct student *ptr = &s1;
printf("student.name = %s\n", (*ptr).name);
printf("student.roll = %d\n", (*ptr).roll);
printf("student.cgpa = %f\n", (*ptr).cgpa);
*/
//arrow operator
/*
printf("student->name = %s\n", ptr->name);
printf("student->roll = %d\n", ptr->roll);
printf("student->cgpa = %f\n", ptr->cgpa);
//Passing structure to function
printInfo(s1);
*/


