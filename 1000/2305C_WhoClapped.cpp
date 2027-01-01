#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int count=0;
        int n;
        cin>>n;
        int found=1;
        int arr[n];
        for(int i=0;i<n;i++){cin>>arr[i];}
        for(int i=0;i<n-1;i++){
            if(abs(arr[i]-arr[i+1])>1){found=0;break;}
        }
        if(found==0){cout<<-1<<endl;continue;}
        for(int i=0;i<n;i++){
            if((i==0 || arr[i]<=arr[i-1] )&&(i==n-1 || arr[i]<=arr[i+1])){count++;}
        }
        cout<<count<<endl;
    }
}