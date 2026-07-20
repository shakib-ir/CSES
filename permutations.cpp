#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){
    optimize();
    int n;
    cin>>n;
    if(n==2 || n==3){
        cout<<"NO SOLUTION";
        return 0;
    }
    vector<int>v,v1,v2;
    for(int i=1;i<=n;i++){
        v.push_back(i);
    }
    for(int i=0;i<n;i++){
        if(v[i]%2!=0){
           v1.push_back(v[i]);
        }
        else{
           v2.push_back(v[i]);
        }
    }
    v2.insert(v2.end(),v1.begin(),v1.end());
    for(auto x:v2){
        cout<<x<<" ";
    }
}