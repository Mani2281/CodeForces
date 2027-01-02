#include<iostream>
#include<vector>
#include<set>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){cin>>arr[i];}
    set<int> visit;
    int ans=-1;
    for(int i=n-1;i>=0;i--){
        if(visit.find(arr[i])==visit.end()){ans=arr[i];visit.insert(arr[i]);}
    }
    cout<<ans;

}