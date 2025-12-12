#include<stdio.h>
#include<string.h>

int main()
{
    int n;
    char game[1000001];

    scanf("%d", &n);
    scanf("%s", game);

    int anton_wins = 0, denial_wins = 0;

    for(int i=0; i<n; i++){
        if(game[i] == 'A'){
            anton_wins++;
        }
        else if(game[i] == 'D'){
            denial_wins++;
        }
    }

    if(anton_wins > denial_wins){
        printf("Anton");
    }
    else if(anton_wins < denial_wins){
        printf("Danik");
    }
    else{
        printf("Friendship");
    }


    return 0;
}
