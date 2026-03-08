#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int M,N;
    int a[20][20];

    scanf("%d %d",&M,&N);

    srand(time(NULL));

    for(int i=0;i<M;i++){
        for(int j=0;j<N;j++){

            int num, duplicate;

            do{
                duplicate = 0;
                num = rand()%101 + 100;  

                for(int x=0;x<i;x++){
                    for(int y=0;y<N;y++){
                        if(a[x][y] == num){
                            duplicate = 1;
                        }
                    }
                }

                for(int y=0;y<j;y++){
                    if(a[i][y] == num){
                        duplicate = 1;
                    }
                }

            }while(duplicate);

            a[i][j] = num;
        }
    }

    for(int i=0;i<M;i++){
        for(int j=0;j<N;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
