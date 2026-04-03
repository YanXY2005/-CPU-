#include<iostream>
using namespace std;
const int n=100;
int main(){
    int a[n];
    for(int i=0;i<n;i++){
        a[i]=1;
    }
    for(int m=n;m>1;m/=2){
        for(int i=0;i<m/2;i++){
            a[i]=a[2*i]+a[2*i+1];
        }
    }
    int sum=a[0];
    return 0;
}