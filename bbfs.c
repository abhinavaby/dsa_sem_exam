#include <stdio.h>
#define max 10

int adj[max][max];
int visited[max];
int queue[max];


int main(){
    int f=0,r=0;
    int n,start;
    printf("enter the number of vertices: ");
    scanf("%d",&n);

    printf("enter the adjcent matrix : \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&adj[i][j]);
        }
    }

    for(int i=0;i<n;i++){
        visited[i]=0;
    }

    printf("enter the start vertex: ");
    scanf("%d",&start);
    visited[start]=1;
    queue[r]=start;

    while(f<=r){
        int v=queue[f++];
        printf("%d ",v);

        for(int i=0;i<n;i++){
            if(adj[v][i]==1 && visited[i]==0){
                queue[++r]=i;
                visited[i]=1;
                
            }
        }

    }
    return 0;


}
