#include <stdio.h>

int arr[5]={5,4,3,2,1};

int main(){
    for(int i=1;i<5;i++){
        int temp=arr[i];
        int j=i-1;

        while(j>=0 && arr[j]>temp){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=temp;

    }

    printf("sorted array : ");
    for(int i=0;i<5;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}