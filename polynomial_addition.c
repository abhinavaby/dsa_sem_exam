#include <stdio.h>

struct poly{
    int coef;
    int exp;

};

int main(){
    struct poly p1[50],p2[50],sum[100];
    int n1 , n2 ;

    //-------------------first polynomial---------------------

    printf("enter the number of terms in the first polynomial : ");
    scanf("%d",&n1);

    for(int i=0 ; i<n1 ; i++){
        printf("enter the coeff and exp at %d position : ",i+1);
        scanf("%d %d",&p1[i].coef,&p1[i].exp);

    }

    //-------------------second polynomial---------------------

    printf("enter the number of terms in the first polynomial : ");
    scanf("%d",&n2);

    for(int i=0 ; i<n2 ; i++){
        printf("enter the coeff and exp at %d position : ",i+1);
        scanf("%d %d",&p2[i].coef,&p2[i].exp);
        
    }

    int i=0,j=0,k=0;

    while(i<n1 && j<n2){
        if(p1[i].exp==p2[j].exp){
            sum[k].exp=p1[i].exp;
            sum[k].coef=p1[i].coef+p2[j].coef;
            i++;
            j++;
            k++;

        }
        else if(p1[i].exp>p2[j].exp){
            sum[k].coef=p1[i].coef;
            sum[k].exp=p1[i].exp;
            k++;
            i++;
        }
        else{
            sum[k].coef=p2[j].coef;
            sum[k].exp=p2[j].exp;
            k++;
            j++;

        }
    }

    while(i<n1){
        sum[k].exp=p1[i].exp;
        sum[k].coef=p1[i].coef;
        i++;
        k++;
    }

    while(j<n2){
        sum[k].exp=p2[j].exp;
        sum[k].coef=p2[j].coef;
        j++;
        k++;
    }

    //------------result------------
    printf("result : \n");

    for(int i = 0;i<k;i++){
        printf("%dX^%d",sum[i].coef,sum[i].exp);
        if(i!=(k-1)){
            printf("+");
        }
    }

    return 0;


}