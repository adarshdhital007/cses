#include<bits/stdc++.h>
using namespace std;

int main(){
    int d;
    cin >> d;

    int running_sum = 0;

    while(d > 0){
      d /= 5;
      running_sum += d;
    }

    cout << running_sum << endl;

    return 0;
}
