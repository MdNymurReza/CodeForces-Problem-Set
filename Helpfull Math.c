#include<stdio.h>
#include<string.h>

int main()
{
    char s[101];
    scanf("%s", &s);

    int count1=0, count2 = 0, count3=0;

    for(int i = 0; i<strlen(s); i+=2){
        if(s[i] == '1')  count1++;
        else if(s[i] == '2') count2++;
        else if(s[i] == '3') count3++;
    }

    int printed = 0;

    for(int i = 0; i<count1; i++){
        if(printed) printf("+");
        printf("1");
        printed = 1;
    }

    for(int i = 0; i<count2; i++){
        if(printed) printf("+");
        printf("2");
        printed = 1;
    }

    for(int i = 0; i<count3; i++){
        if(printed) printf("+");
        printf("3");
        printed = 1;
    }



    return 0;
}
