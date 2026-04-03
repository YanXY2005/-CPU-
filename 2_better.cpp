#include<iostream>
using namespace std;
const int n=100;
int main(){
    int a[n];
    for(int i=0;i<n;i++){
        a[i]=1;
    }
    int s1=0;
    int s2=0;
    for(int i=0;i<n;i+=2){
        s1+=a[i];
        s2+=a[i+1];
    }
    int sum=s1+s2;

    return 0;
}