#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    string arr[8]={"jolteon", "flareon","umbreon", "leafeon", "glaceon", "sylveon"};
    if(n==8){cout<<"vaporeon";return 0;}
    if(n==6){cout<<"espeon";return 0;}
    for(int i=0;i<6;i++){
        int found=1;
        for(int j=0;j<7;j++){
            if(s[j]!='.' && s[j]!=arr[i][j]){found=0;break;}
        }
        if(found){cout<<arr[i];}
    }

}