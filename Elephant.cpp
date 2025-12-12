#include<stdio.h>

int main()
{
    int n, res = 0;
    scanf("%d", &n);
    int step[] = {5,4,3,2,1};

    for(int i=0; i<5; i++){
        res += n/step[i];
        n%= step[i];
    }

    printf("%d", res);


    return 0;}
