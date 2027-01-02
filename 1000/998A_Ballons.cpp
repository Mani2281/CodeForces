#include<iostream>
#include<vector>
#include<numeric>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){cin>>arr[i];}
    if(n<2){
        cout<<-1;
        return 0;
    }
    int x=0;
    int found=0;
    for(int i=1;i<n;i++){
        if((accumulate(arr.begin(),arr.begin()+i,0)!=accumulate(arr.begin()+i,arr.end(),0)) ){x=i;found=1;break;}
    }
    if(found==0){
        cout<<-1;
        return 0;
    }
    cout<<x<<endl;
    for(int i=1;i<=x;i++){cout<<i<<" ";}
}