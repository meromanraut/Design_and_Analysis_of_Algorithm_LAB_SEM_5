#include <stdio.h>
#include <time.h>

int main(){
    int n,i,j,min,mincost=0,a,b;
    int cost[20][20],visited[20]={0};

    printf("Enter number of vertices: ");
    scanf("%d",&n);

    printf("Enter cost matrix:\n");
    for(i=1;i<=n;i++)
        for(j=1;j<=n;j++){
            scanf("%d",&cost[i][j]);
            if(cost[i][j]==0)
                cost[i][j]=999;
        }

    visited[1]=1;

    clock_t start=clock();

    for(int k=1;k<n;k++){
        min=999;

        for(i=1;i<=n;i++)
            for(j=1;j<=n;j++)
                if(cost[i][j]<min && visited[i]!=0){
                    min=cost[i][j];
                    a=i;
                    b=j;
                }

        if(visited[b]==0){
            printf("Edge (%d %d) cost=%d\n",a,b,min);
            mincost+=min;
            visited[b]=1;
        }

        cost[a][b]=cost[b][a]=999;
    }

    clock_t end=clock();

    printf("Minimum cost = %d\n",mincost);

    double time_taken=(double)(end-start)/CLOCKS_PER_SEC;
    printf("Execution time: %f seconds\n",time_taken);

    return 0;
}