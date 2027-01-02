#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){cin>>arr[i];}
    sort(arr.begin(),arr.end());
    int value=arr[0];
    int found=1;
    for(int i=0;i<n;i++){
        if(arr[i]%value!=0){value=-1;break;}
    }
    cout<<value;
}