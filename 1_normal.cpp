#include<iostream>
using namespace std;
const int n=1600;

int main(){
    
    
    int a[n];
    int b[n][n];
    volatile int sum[n];

    for(int i=0;i<n;i++){
        a[i]=1;
        sum[i]=0;
        for(int j=0;j<n;j++){
            b[i][j]=1;
        }
    }


    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            sum[i]=sum[i]+b[j][i]*a[j];
        }
    }
    cout<<sum[0]<<endl;
    return 0;
}