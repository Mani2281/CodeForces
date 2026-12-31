#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    string s;
    cin>>s;
    string s2;
    for(char ch:s){
        if(ch!='+'){s2+=ch;}
    }
    sort(s2.begin(),s2.end());
    for(int i=0;i<s2.length();i++){
        cout<<s2[i];
        if(i<s2.length()-1){cout<<'+';}
    }
}