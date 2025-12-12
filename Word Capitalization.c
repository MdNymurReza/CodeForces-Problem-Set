#include<stdio.h>
#include<ctype.h>
#include<string.h>

int main(){

    char string[1010];
    scanf("%s", string);

    string[0] = toupper(string[0]);

    printf("%s\n", string);
    return 0;
}
