#include<iostream>
#include<string>
using namespace std;
int main(){
    int n,x=0;
    cin>>n;
    string s;
    while(n--){
        cin>>s;
        if("++X"==s||"X++"==s){x+=1;}
        else if("--X"==s||"X--"==s){x-=1;}
    }
    cout<<x<<endl;
}