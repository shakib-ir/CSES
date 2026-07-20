#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){
    optimize();
    int n;
    cin>>n;
    vector<long long>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    long long sum=0;
    for(int i=1;i<n;i++){
        if(v[i]<v[i-1]){
            sum+=v[i-1]-v[i];
            v[i]=v[i-1];
        }
    }
    cout<<sum;
}