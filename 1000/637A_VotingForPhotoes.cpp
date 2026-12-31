#include<iostream>
#include<map>
using namespace std;
int main(){
    int n;
    cin>>n;
    int x;
    int winner=0;
    int maxi=0;
    map<int,int> m;
    for(int i=0;i<n;i++){
        cin>>x;
        m[x]++;
        if(m[x]>maxi){
            maxi=m[x];
            winner=x;
        }
    }
    cout<<winner;
}