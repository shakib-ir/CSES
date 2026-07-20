#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main(){
    long long n;
    long long sum1=0;
    cin>>n;
    vector<long long>v(n-1);
    for(int i=0;i<n-1;i++){
        cin>>v[i];
        sum1+=v[i];
    }
    long long sum2=0;
    for(int i=1;i<=n;i++){
        sum2+=i;
    }
    cout<<sum2-sum1;   

}