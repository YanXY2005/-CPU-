#include<iostream>
using namespace std;
const int n=100;
int main(){
    int a[n];
    for(int i=0;i<n;i++){
        a[i]=1;
    }
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=a[i];
    }
    return 0;
}