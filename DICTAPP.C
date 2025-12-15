#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node {
    char word[50];
    char meaning[200];
    struct Node *next;
};
struct Node *head = NULL;
char search[50];
struct Node *temp = NULL;

void addWord() {
    struct Node *newnode = (struct Node*) malloc(sizeof(struct Node));
    printf("Enter word: ");
    scanf(" %[^\n]",newnode->word);
    printf("Enter meaning: ");
    scanf(" %[^\n]",newnode->meaning);
    newnode->next = NULL;

    if (head == NULL) {
	head = newnode;
    } else {
	struct Node *temp = head;
	while (temp->next != NULL)
	    temp = temp->next;
	temp->next = newnode;
    }

    printf("Word added successfully!\n");
}

void searchWord() {
    if (head == NULL) {
	printf("Dictionary is empty!\n");
	return;
    }
    printf("Enter word to search: ");
    scanf(" %[^\n]",search);
    temp=head;
    while (temp != NULL) {
	if (strcmp(temp->word, search) == 0) {
	    printf("Meaning of '%s' is: %s\n", temp->word, temp->meaning);
	    return;
	}
	else{
	printf("\nEnter the correct word!");
	}
	temp = temp->next;
    }

}

void displayDictionary() {
    if (head == NULL) {
	printf("Dictionary is empty!\n");
	return;
    }
    printf("\nDictionary contents:\n");
    printf("--------------------\n");
    temp = head;
    while (temp != NULL) {
	printf("Word   : %s\n", temp->word);
	printf("Meaning: %s\n\n", temp->meaning);
	temp = temp->next;
    }
}

int main() {
    int choice;
    clrscr();
    while (1) {
	printf("\nSimple Dictionary Application\n");
	printf("1. Add a word\n");
	printf("2. Search a word\n");
	printf("3. Display all words\n");
	printf("4. Exit\n");
	printf("Enter your choice: ");
	scanf("%d",&choice);
	switch (choice) {
	    case 1:
		addWord();
		break;
	    case 2:
		searchWord();
		break;
	    case 3:
		displayDictionary();
		break;
	    case 4:
		printf("Exiting program\n");
		return 0;
	    default:
		printf("Invalid choice! Please try again\n");
	}
    }
    getch();
}
