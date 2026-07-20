#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int temp = n;
    int sum=0;
    int multiply=1;
    while(n>0){
        int digit = n % 10;

        for(int i=1;i<=digit;i++){
            multiply *= i;
        }
        sum += multiply;
        n /= 10;
        multiply =1;
    }
    if(sum==temp) cout<<"YES";
    else cout<<"NO";
}