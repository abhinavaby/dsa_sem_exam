#include <stdio.h>

struct sparse{
    int row;
    int column;
    int value;
};

int main(){
    struct sparse s1[50],s2[50],sum[100],trans[100];
    int a[50][50] , b[50][50];
    int m,n;

    printf("enter the number of rows and colums of the matrix : ");
    scanf("%d %d",&n,&m);

    //----------first matrix-----------
    
    for(int i =0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("enter the element at index %d%d",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    //-----------second  matrix--------
    
    for(int i =0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("enter the element at index %d%d",i,j);
            scanf("%d",&b[i][j]);
        }
    }

    //--------first sparse matrix----------

    
    
    int count1=0;
    int k=1;
    for(int i =0;i<n;i++){
        for(int j=0;j<m;j++){
            if(a[i][j]!=0){
            count1++;
            s1[k].row=i;
            s1[k].column=j;
            s1[k].value=a[i][j];
            k++;
            }
        }
    }

    s1[0].row=n;
    s1[0].column=m;
    s1[0].value=k-1;

    printf("first sparse matrix:\n");
    for(int i = 0;i<k;i++){
        printf("%d.    %d.     %d",s1[i].row,s1[i].column,s1[i].value);

    }

    //---------second sparse matrix-------------

    int count2=0;
     k=1;
    for(int i =0;i<n;i++){
        for(int j=0;j<m;j++){
            if(b[i][j]!=0){
            count2++;
            s2[k].row=i;
            s2[k].column=j;
            s2[k].value=b[i][j];
            k++;
            }
        }
    }

    s2[0].row=n;
    s2[0].column=m;
    s2[0].value=k-1;

    printf("second sparse matrix:\n");
    for(int i = 0;i<k;i++){
        printf("%d.    %d.     %d",s2[i].row,s2[i].column,s2[i].value);

    }


    int i,j;
    i=j=k=1;
    while(i<=count1 && j<=count2){
        if(s1[i].row==s2[j].row){
            if(s1[i].column==s2[j].column){
                sum[k].row=s1[i].row;
                sum[k].column=s1[i].column;
                sum[k].value=s1[i].value+s2[j].value;
                i++;
                j++;
                k++;
            }
            else if(s1[i].column<s2[j].column){
                sum[k]=s1[i];
                k++;
                i++;

            }
            else{
                sum[k]=s2[j];
                k++;
                j++;
            }
        }
        else if(s1[i].row<s2[j].row){
            sum[k]=s1[i];
            k++;
            i++;
        }
        else{
            sum[k]=s2[j];
            k++;
            j++;
        }
    }

    while(i<=count1){
        sum[k]=s1[i];
        i++;
        k++;
    }

    while(j<=count2){
        sum[k]=s2[j];
        j++;
        k++;
    }

    sum[0].row=n;
    sum[0].column=m;
    sum[0].value=k-1;



    //---------sum----------

    printf("sum : \n");

    for(int i=0;i<k;i++){
        printf("%d\t%d\t%d",sum[i].row,sum[i].column,sum[i].value);
    }

    //-------------transpose--------

    printf("transpose : ");
    for(int i=0;i<k-1;i++){
        printf("%d\t%d\t%d",sum[i].column,sum[i].row,sum[i].value);
    }


    



}