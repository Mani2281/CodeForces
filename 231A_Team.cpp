#include<iostream>
#include<string>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[3*n];
    int count=0;
    for(int i=0;i<3*n;i++){cin>>arr[i];}
    for(int i=0;i<3*n;i+=3){
        int ones=0;
        if(arr[i]==1)
            ones++;
        if(arr[i+1]==1)
            ones++;
        if(arr[i+2]==1)
            ones++;
        if(ones>1){count++;}
    }
    cout<<count<<endl;
}