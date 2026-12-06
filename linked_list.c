#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node* next;
};

int main(){

    struct node *head, *newnode,*temp;
    head=0;
    int ch =1;
    while(ch==1){
        newnode=(struct node*)malloc(sizeof(struct node));
        printf("enter the data: ");
        scanf("%d",&newnode->data);
        newnode->next=0;

        if(head==0){
            head=temp=newnode;
        }
        else{
            temp->next=newnode;
            temp=newnode;
        }
        printf("wanted to continue(0,1): ");
        scanf("%d",&ch);

    }

    printf("the elements are: ");
    temp=head;
    while(temp->next!=0){
        printf("%d ",temp->data);
        temp=temp->next;
    }
    printf("%d ",temp->data);
    return 0;
    


}
