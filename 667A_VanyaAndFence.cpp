#include <iostream>
using namespace std;

int main(){
    int n,height;
    int i;
    cin >> n >> height;
    int arr[n];

    int width = 0;

    for(i=0; i<n; i++){
        cin >> arr[i];
    }

    for(i=0; i<n; i++){
        if(arr[i] > height){
            width = width + 2;
        }else
            width = width + 1;
    }

    cout << width;


    return 0;
}