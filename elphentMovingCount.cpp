#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int b=0;
    if(n>5){
        cout<<n/5+(n%5!=0);
    }
    else {
        cout<<1;
    }
}
