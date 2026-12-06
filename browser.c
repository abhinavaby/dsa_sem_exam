
#include <stdio.h>
#include <stdlib.h>

struct node{
    char url[50];
    struct node *pre,*next;
};

struct node *current = NULL;

void visit(){
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("enter the url : ");
    scanf("%s",newnode->url);

    newnode->next=NULL;
    newnode->pre=current;

    if(current!=NULL){
        current->next=newnode;
    }

    current=newnode;

    printf("visited %s\n",current->url);
}

void back(){
    if(current==NULL || current->pre==NULL){
        printf("cant go back\n");
    }
    else{
        current=current->pre;
        printf("went to %s\n",current->url);
    }
}

void next(){
    if(current==NULL || current->next==NULL){
        printf("cant go forward\n");
    }
    else{
        current=current->next;
        printf("went to %s\n",current->url);
    }
}

int main(){
    int ch;

    while(1){
        printf("\n1:visit 2:next 3:pre 4:exit\n");
        scanf("%d",&ch);

        switch(ch){
            case 1:
                visit();
                break;

            case 2:
                next();
                break;

            case 3:
                back();
                break;

            case 4:
                return 0;

            default:
                printf("enter a valid choice\n");
        }
    }

    return 0;
}
