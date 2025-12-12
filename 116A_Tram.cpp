#include <iostream>
using namespace std;

int main(){
    int n, ai, bi;
    int max =0;
    int passengers = 0;

    cin >> n;

    for(int i=0; i<n; i++){
        cin >> ai >> bi;
        if(i==0)
            passengers = ai+bi;
        else 
            passengers = passengers - ai + bi;

        if(passengers > max)
            max = passengers;
    }

    cout << max;
    return 0;
}
