#include<iostream>
#include<string>
using namespace std;
int main(){
    int n,t;
    cin>>n>>t;
    string arr;
    cin>>arr;
    while(t--){
        for(int i=0;i<n-1;i++){
            if(arr[i]=='B'&&arr[i+1]=='G'){arr[i]='G';arr[i+1]='B';i++;}
        }
    }
    cout<<arr;
}