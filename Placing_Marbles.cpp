#include<bits/stdc++.h>
using namespace std;
int main(){

int a,b,c;
cin>>a;
int count = 0,mod,sum;
while(a!=0){
    mod = a%10;
    if(mod==1){
        count++;
    }
    a = a/10;
}

cout<<count<<endl;


    return 0;
}