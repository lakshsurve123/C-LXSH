// Phone Book Application in C

#include <stdio.h>
#include <string.h>

struct contact_list {
    char name[100];
    char mobile_no[15];
    char address[200];
    char email[100];
    char dob[15];
    char gender[10];
};

struct contact_list contacts[200];
int count = 0;


void add_contact() {
    printf("Enter Name: ");
    scanf("%s", contacts[count].name);

    printf("Enter Mobile Number: ");
    scanf("%s", contacts[count].mobile_no);

    printf("Enter Address: ");
    scanf(" %s[^\n]", contacts[count].address);

    printf("Enter Email: ");
    scanf("%s", contacts[count].email);

    printf("Enter Date of Birth (DD-MM-YYYY): ");
    scanf("%s", contacts[count].dob);

    printf("Enter Gender: ");
    scanf("%s", contacts[count].gender);

    count++;
    printf("Contact Added Successfully!\n");
}

void view_contacts() {
    if(count == 0) {
        printf("No Contacts Available!\n");
        return;
    }

    for(int i = 0; i < count; i++) {
        printf("\nContact %d\n", i + 1);
        printf("Name: %s\n", contacts[i].name);
        printf("Mobile: %s\n", contacts[i].mobile_no);
        printf("Address: %s\n", contacts[i].address);
        printf("Email: %s\n", contacts[i].email);
        printf("DOB: %s\n", contacts[i].dob);
        printf("Gender: %s\n", contacts[i].gender);
    }
}

void search_contacts() {
    char search_name[100];
    int found = 0;

    printf("Enter name to search: ");
    scanf("%s", search_name);

    for(int i = 0; i < count; i++) {
        if(strcmp(contacts[i].name, search_name) == 0) {
            printf("\nContact Found!\n");
            printf("Name: %s\n", contacts[i].name);
            printf("Mobile: %s\n", contacts[i].mobile_no);
            printf("Address: %s\n", contacts[i].address);
            printf("Email: %s\n", contacts[i].email);
            printf("DOB: %s\n", contacts[i].dob);
            printf("Gender: %s\n", contacts[i].gender);
            found = 1;
            break;
        }
    }

    if(!found)
        printf("Contact Not Found!\n");
}


void deleteContact() {
    char deleteName[100];
    int found = 0;

    printf("Enter name to delete: ");
    scanf("%s", deleteName);

    for(int i = 0; i < count; i++) {
        if(strcmp(contacts[i].name, deleteName) == 0) {
            for(int j = i; j < count - 1; j++) {
                contacts[j] = contacts[j + 1];
            }
            count--;
            found = 1;
            printf("Contact Deleted Successfully!\n");
            break;
        }
    }

    if(!found)
        printf("Contact Not Found!\n");
}


int main() {
    int choice;

    while(1) {
        printf("\n--- PHONE BOOK MENU ---\n");
        printf("1. Add New Contact\n");
        printf("2. View Contacts\n");
        printf("3. Search Contact\n");
        printf("4. Delete Contact\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                add_contact();
                break;
            case 2:
                view_contacts();
                break;
            case 3:
                search_contacts();
                break;
            case 4:
                deleteContact();
                break;
            case 5:
                printf("Exiting Application. Goodbye!\n");
                return 0;
            default:
                printf("Invalid Choice! Try Again.\n");
        }
    }
}
