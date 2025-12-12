#include <iostream>
using namespace std;

int main(){

    int k,n,w;
    cin >> k>>n>>w;

    int price = 0;

    for(int i=1; i<=w; i++){
        price = price + (k*i);
    }

    if(n>= price){
        cout << "0";
    }else
        cout << price - n;


    return 0;
}