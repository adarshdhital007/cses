#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<string> gray = {"0", "1"};

    for(int i = 2; i<= n;i++){
      vector<string> next;

      for(string s : gray){
        next.push_back("0" + s);
      }

      for(int j = gray.size() - 1;j>=0;j--){
        next.push_back("1" + gray[j]);
      }
      gray = next;
    }
    for(string s : gray){
      cout << s << "\n";
    }
    return 0;
} 
