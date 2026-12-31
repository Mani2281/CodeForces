#include<iostream>
#include<string>
using namespace std;
int main(){
    int n,t;
    cin>>t;
    while(t--){
    string s;
    cin>>n;
    cin>>s;
    if((s.length())%2!=0){
        cout<<"NO\n";
    }
    else{
    int found=0;
    for(int i=0;i<s.length()-1;i++){
        if(s[i]==s[i+1]){found=1;break;}
    }

    if(found){cout<<"Yes\n";}
    else cout<<"NO\n";
}
}

}