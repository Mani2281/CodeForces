#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int n,x;
    cin>>n>>x;
    int arr[3]={0,1,2};
    for(int i=0;i<n%6;i++){
        if(i%2==0){swap(arr[0],arr[1]);}
        else swap(arr[1],arr[2]);
    }
    cout<<arr[x];
}