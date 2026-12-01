#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;

    int mx = 0;
    int n = 1;
    int prevChar = s[0];
    for(int i=1;i<s.size();i++){
        if(s[i] == prevChar){
            n++;
        }else{
            mx = max(mx, n);
            prevChar = s[i];
            n = 1;
        }
    }
    mx = max(mx, n);
    cout << mx << '\n';
}