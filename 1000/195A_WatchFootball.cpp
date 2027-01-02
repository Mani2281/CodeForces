#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cin>>a>>b>>c;
    int time=(c*(a-b));
    if(time%b==0)
        cout<<time/b;
    else
        cout<<(time/b)+1;
}