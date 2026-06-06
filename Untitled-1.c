#include<stdio.h>
#define N 30
#define M 30
 
char canvas[N][M];
void initCanvas(){
    for(int i=0;i<N;i++)
    {
        for(int j=0;j<M;j++){
            canvas[i][j]='_';
        }
    }
}
void display()
{
    for(int i=0;i<N;i++)
    {
        for(int j=0;j<M;j++)
        {
            printf("%c",canvas[i][j]);
        }
        printf("\n");
    }
}