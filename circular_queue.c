#include <stdio.h>
    #define M 5
    int queue[M];
    int f=-1,r=-1;

    void enqueue(int a){
        if((r+1)%M==f){
            printf("overflow");

        }
        else if(f==-1 && r==-1){
            f=r=0;
            queue[r]=a;

        }
        else{
            r=(r+1)%M;
            queue[r]=a;
        }
    }

    void dequeue(){
        if(f==-1 && r==-1){
            printf("underflow");
        }
        else if(f==r){
            f=r=-1;
        }
        else{
            f=(f+1)%M;
        }
    }

    void display(){
        int i=f;
        while(i!=r){
            printf("%d ",queue[i]);
            i=(i+1)%M;
            
        }
         printf("%d ",queue[i]);
    }

    int main(){
        int ch,q;
        while(1){
            printf("1:insertion 2:deletion 3:display 4:exit");
            scanf("%d",&ch);
            switch(ch){
                case 1 :printf("enter the element to be inserted : ");
                        scanf("%d",&q);
                        enqueue(q);
                        break;
                case 2 :dequeue();
                        break;
 
                case 3:display();
                    break;
                case 4:return 0;
                default: printf("enter a valid option");

                        

            }

        }
        
        
    }