#include<iostream>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    int found=0;
    int arr[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }
    for(int i=0;i<n;i++){if(arr[i][0]==1 ||arr[i][m-1]==1){found=1;break;}}
    for(int i=0;i<m;i++){if(arr[0][i]==1 || arr[n-1][i]==1){found=1;break;}}
    if(found){cout<<2;}
    else cout<<4;
}
