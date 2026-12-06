#include <stdio.h>
#include <stdlib.h>

struct node {
    int coeff;
    int exp;
    struct node *next;
};

struct node *create() {
    struct node *head    = NULL, *temp, *newnode;
    int n, i;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        newnode = (struct node*)malloc(sizeof(struct node));

        printf("Enter coefficient and exponent: ");
        scanf("%d %d", &newnode->coeff, &newnode->exp);

        newnode->next = NULL;

        if (head == NULL) {
            head = newnode;
            temp = newnode;
        }
        else {
            temp->next = newnode;
            temp = newnode;
        }
    }

    return head;
}

struct node *add(struct node *p, struct node *q) {
    struct node *head = NULL, *temp, *newnode;

    while (p != NULL && q != NULL) {
        newnode = (struct node*)malloc(sizeof(struct node));

        if (p->exp == q->exp) {
            newnode->coeff = p->coeff + q->coeff;
            newnode->exp = p->exp;
            p = p->next;
            q = q->next;
        }
        else if (p->exp > q->exp) {
            newnode->coeff = p->coeff;
            newnode->exp = p->exp;
            p = p->next;
        }
        else {
            newnode->coeff = q->coeff;
            newnode->exp = q->exp;
            q = q->next;
        }

        newnode->next = NULL;

        if (head == NULL) {
            head = newnode;
            temp = newnode;
        }
        else {
            temp->next = newnode;
            temp = newnode;
        }
    }

    while (p != NULL) {
        newnode = (struct node*)malloc(sizeof(struct node));
        newnode->coeff = p->coeff;
        newnode->exp = p->exp;
        newnode->next = NULL;
        temp->next = newnode;
        temp = newnode;
        p = p->next;
    }

    while (q != NULL) {
        newnode = (struct node*)malloc(sizeof(struct node));
        newnode->coeff = q->coeff;
        newnode->exp = q->exp;
        newnode->next = NULL;
        temp->next = newnode;
        temp = newnode;
        q = q->next;
    }

    return head;
}

void display(struct node *head) {
    while (head != NULL) {
        printf("%dx^%d", head->coeff, head->exp);

        if (head->next != NULL)
            printf(" + ");

        head = head->next;
    }
}

int main() {
    struct node *p, *q, *sum;

    printf("First polynomial:\n");
    p = create();

    printf("Second polynomial:\n");
    q = create();

    sum = add(p, q);

    printf("\nSum = ");
    display(sum);

    return 0;
}