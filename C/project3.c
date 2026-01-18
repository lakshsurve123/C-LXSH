//Quiz Game using c language

#include <stdio.h>
#include <string.h>
struct Player{
    char name[50];
    int age;
    int player_id;
    int score;
};
int main() {
    struct Player p;
    int ans;
    printf("===== Welcome to the Quiz Game =====\n\n");
    printf("Enter Player Name: ");
    fgets(p.name, sizeof(p.name), stdin);
    p.name[strcspn(p.name, "\n")] = '\0'; 
    printf("Enter Age: ");
    scanf("%d", &p.age);
    printf("Enter Player ID: ");
    scanf("%d", &p.player_id);
    p.score = 0;
    printf("\nHello %s! Let's start the quiz \n\n", p.name);
    printf("1. Who is known as the father of the C programming language?\n");   
    printf("1. James Gosling\n2. Dennis Ritchie\n3. Bjarne Stroustrup\n4. Guido van Rossum\n");
    printf("Your answer: ");
    scanf("%d", &ans);
    if (ans == 2) {
        printf("Correct! \n");
        p.score += 10;
        printf("Your current score: %d\n\n", p.score);
    }
    else {
        printf("Wrong answer. The correct answer is Dennis Ritchie. \n");
        printf("Your current score: %d\n\n", p.score);
    }
    printf("2. What does HTML stand for?\n");
    printf("1. Hyper Trainer Marking Language\n2. Hyper Text Marketing Language\n3  . Hyper Text Markup Language\n4. Hyper Text Markup Leveler\n");
    printf("Your answer: ");
    scanf("%d", &ans);  
    if (ans == 3) {
        printf("Correct! \n");
        p.score += 10;
        printf("Your current score: %d\n\n", p.score);
    }
    else {
        printf("Wrong answer. The correct answer is Hyper Text Markup Language. \n");
        printf("Your current score: %d\n\n", p.score);
    }
    printf("3. Which company developed the C programming language?\n");
    printf("1. Microsoft\n2. Apple\n3. Bell Labs\n4. IBM\n");
    printf("Your answer: ");
    scanf("%d", &ans);
    if (ans == 3) {
        printf("Correct! \n");
        p.score += 10;
        printf("Your current score: %d\n\n", p.score);
    }
    else {
        printf("Wrong answer. The correct answer is Bell Labs. \n");
        printf("Your current score: %d\n\n", p.score);
    }
    printf("4. What is the value of Pi (π) up to two decimal places?\n");
    printf("1. 3.12\n2. 3.14\n3. 3.15\n4. 3.16\n");
    printf("Your answer: ");
    scanf("%d", &ans);
    if (ans == 2) {
        printf("Correct! \n");
        p.score += 10;
        printf("Your current score: %d\n\n", p.score);
    }
    else {
        printf("Wrong answer. The correct answer is 3.14. \n");
        printf("Your current score: %d\n\n", p.score);
    }
    printf("5. Who painted the Mona Lisa?\n");
    printf("1. Vincent Van Gogh\n2. Pablo Picasso\n3. Leonardo da Vinci\n4. Claude Monet\n");
    printf("Your answer: ");    
    scanf("%d", &ans);
    if (ans == 3) {
        printf("Correct! \n");
        p.score += 10;
        printf("Your current score: %d\n\n", p.score);
    }
    else {
        printf("Wrong answer. The correct answer is Leonardo da Vinci. \n");
        printf("Your current score: %d\n\n", p.score);
    }
    printf("===== Quiz Over! =====\n");
    printf("your Final Score: %d out of 50\n", p.score);
    printf("\n=====Player Profile=====\n");
    printf("Name: %s\n", p.name);
    printf("Age: %d\n", p.age);
    printf("Player ID: %d\n", p.player_id);
    printf("Final Score: %d\n", p.score);
    printf("Thank you for playing the Quiz Game! 🎮\n");
    return 0;
}