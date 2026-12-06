#include <stdio.h>

#define M 5
int arr[M]={1,2,3,4,5};

int main(){
    int lb = 0;
    int ub = M-1;
    int m;
    int n;
    printf("enter the number to be searched : ");
    scanf("%d",&n);
    while(lb<=ub){
        m=(lb+ub)/2;
        if(arr[m]==n){
            printf("element found at index %d",m);
            return 0;
        }
        else if(arr[m]<n){
            lb=m+1;
        }
        else{
            ub=m-1;
        }
        
    }
     printf("Element not found");
    


    
}