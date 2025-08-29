#include <stdio.h> //libraries
#include <stdlib.h> //libraries
#include <string.h> //libraries
struct pancake{ //pancake struct; what it consists of in each struct
    char name[20]; //initialization
    int calories; //initialization
    struct pancake *next; //initialize pointer of struct pancake called next
};
struct pancake *stacktop = NULL; //make the top of the stack NULL
void menu() { //menu function - displays options
    printf("0) Exit Program.\n\n"); //print what I want
    printf("1) Clear Screen.\n\n"); //print what I want
    printf("2) Display The Pancake Stack.\n\n"); //print what I want
    printf("3) Push A Pancake.\n\n"); //print what I want
    printf("4) Pop A Pancake.\n\n"); //print what I want
}

void choice0() { //choice 0 to exit and receive an inputted character
    printf("Process returned (0x0)\n"); //print what I want
    getchar(); //clears buffer
    getchar(); //promptts for a character
    exit(0); //exit
}

void choice1() { //choice 1 - clear screen
    system("cls"); //system clear screen for windows
    menu(); //display menu function
}

void choice2() { //choice 2
    int total = 0; //initialize the total to 0
    if(stacktop == NULL) { //if the top node is empty
        printf("Stack Is Empty.\n"); //print what I want
        return; //return
    }

    printf("Name\t\t     Calories\n"); //print what I want
    struct pancake *temporary = stacktop; //make temporary node and set it equal to top of the stack
    while (temporary != NULL) { //while it's not empty
        total = total + temporary->calories; //add up the calories
        printf("%-20s %-20d\n", temporary->name, temporary->calories); //print what I want
        temporary = temporary->next; //move to next pointer
    }
    printf("\nTotal Calories: %d\n", total); //print what I want
}

void choice3() { //function choice3
    char pancakename[20]; //intialization
    int calories; //initialization


    printf("Enter pancake name and its calories: "); //print what I want
    scanf("%s %d", pancakename, &calories); //store
    struct pancake *newpancake = (struct pancake *)malloc(sizeof(struct pancake)); //allocation of memory for newpancake
    strcpy(newpancake->name, pancakename); //copies user input into new node name field
    newpancake->calories = calories; //same for calories

    newpancake->next = stacktop; //links new node to top of the stack
    stacktop = newpancake; //makes the stacktop, the newpancake
    printf("Pancake has been added to the top of the stack.\n"); //print what I want
}

void choice4() {
    struct pancake *temporary = stacktop; //make temporary pointer to top of the stack

    stacktop = stacktop->next; //move along the linked list
    free(temporary); //empty it (we're deleting it)

    printf("A pancake has been removed from the top.\n"); //print what I want
}

int main() { //main function SIMILIAR TO PROJECT 3
    int choice;
    menu();
    while(1) {
    printf("\nEnter a choice: "); //print what I want
    scanf("%d", &choice);
    switch(choice) {
        case 0: choice0();
        break;
        case 1: choice1();
        break;
        case 2: choice2();
        break;
        case 3: choice3();
        break;
        case 4: choice4();
        break;
    } }
    return 0;
}