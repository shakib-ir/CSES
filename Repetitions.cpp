#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){
    optimize();
    string s;
    cin>>s;
    int current=1;
    int maximum=1;
    for(int i=1;i<s.size();i++){
        if(s[i-1]==s[i]){
            current++;
        }
        else{
            current=1;
        }
        maximum=max(maximum,current);
    }
    cout<<maximum;

}