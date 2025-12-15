#include <stdio.h>
#include <stdlib.h>

struct Node {
    int coeff, pow;
    struct Node *next;
};

struct Node* createNode(int coeff, int pow) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->coeff = coeff;
    n->pow = pow;
    n->next = NULL;
    return n;
}

void insertNode(struct Node** head, int coeff, int pow) {
    struct Node* newNode = createNode(coeff, pow);
    if (*head == NULL)
	*head = newNode;
    else {
	struct Node* temp = *head;
	while (temp->next)
	temp = temp->next;
	temp->next = newNode;
    }
}

struct Node* addPolynomials(struct Node* p1, struct Node* p2) {
    struct Node* result = NULL;
    while (p1 && p2) {
	if (p1->pow == p2->pow) {
	    insertNode(&result, p1->coeff + p2->coeff, p1->pow);
	    p1 = p1->next;
	    p2 = p2->next;
	} else if (p1->pow > p2->pow) {
	    insertNode(&result, p1->coeff, p1->pow);
	    p1 = p1->next;
	} else {
	    insertNode(&result, p2->coeff, p2->pow);
	    p2 = p2->next;
	}
    }
    while (p1) {
    insertNode(&result, p1->coeff, p1->pow);
    p1 = p1->next;
    }
    while (p2) {
    insertNode(&result, p2->coeff, p2->pow);
    p2 = p2->next;
    }
    return result;
}

void display(struct Node* poly) {
    if (!poly) {
    printf("0\n");
    return;
    }
    while (poly) {
	printf("%d", poly->coeff);
	if (poly->pow)
	printf("x^%d", poly->pow);
	if (poly->next)
	printf(" + ");
	poly = poly->next;
    }
    printf("\n");
}

struct Node* inputPoly() {
    int i, n, coeff, pow;
    struct Node* poly = NULL;
    printf("Enter number of terms: ");
    scanf("%d", &n);
    for  (i = 0; i < n; i++) {
	printf("Enter coefficient and power for term %d: ", i+1);
	scanf("%d %d", &coeff, &pow);
	insertNode(&poly, coeff, pow);
    }
    return poly;
}

int main() {

    struct Node *poly1, *poly2, *sum;
    clrscr();
    printf("\n\t---Polynomial Addition Using Linked List---\n");
    printf("First Polynomial\n");
    poly1 = inputPoly();
    printf("Second Polynomial\n");
    poly2 = inputPoly();

    printf("\nFirst Polynomial: ");
    display(poly1);
    printf("Second Polynomial: ");
    display(poly2);

    sum = addPolynomials(poly1, poly2);
    printf("\nResultant Polynomial after Addition: ");
    display(sum);

    getch();
}


