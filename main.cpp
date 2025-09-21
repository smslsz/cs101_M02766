#include <iostream>
#include <algorithm>

using namespace std;

int fnd(int a[], int size){
    int dp[size]={};
    dp[0]=a[0];
    int ans=0;
    for(int i=1;i<size;i++){
        dp[i]=max(a[i], dp[i-1]+a[i]);
        ans=max(ans, dp[i]);
    }
    return ans;
}

int main(){
    int t;
    cin>>t;
    int a[t][t];
    int answer=-100000;
    for(int i=0;i<t;i++){
        for(int j=0;j<t;j++){
            cin>>a[i][j];
        }
    }
    for(int i=0;i<t;i++){
        for(int j=i;j<t;j++){
            int b[t]={};
            for(int k=i;k<=j;k++){
                for(int p=0;p<t;p++){
                    b[p]+=a[k][p];
                }
            }
            answer=max(answer,fnd(b, t));
        }
    }
    cout<<answer<<'\n';
    return 0;
}