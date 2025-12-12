#include<stdio.h>
#include<string.h>

int main(){

    char situation[101];
    scanf("%s", situation);

    int len = strlen(situation);
    int cnt = 1;
    int dan = 0;

    for(int i=1; i<len; i++){
        if(situation[i] == situation[i-1]){
            cnt++;
            if(cnt >=7){
                dan = 1;
                break;
            }
        }
        else
            cnt = 1;
    }

    if(dan)
        printf("YES");
    else
        printf("NO");

    return 0;
}
