#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    string s,t;
    cin>>s>>t;
    int count;
    int mini=INT_MAX;
    vector<int> index,answer;
    for(int i=0;i<=t.length()-s.length();i++){
        count=0;
        index.clear();
        for(int j=0;j<s.length();j++){
            if(s[j]!=t[i+j]){
                count++;
                index.push_back(j);
            }
        }
        if(count<mini){mini=count;answer=index;}
        
    }
    cout<<mini<<endl;
    for(int x:answer){cout<<x+1<<" ";}


}