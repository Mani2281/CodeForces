#include<iostream>
using namespace std;
int main(){
    int n,a,b,x=1;
    cin>>n>>a>>b;
    int arr[a][b]={0};
    if(n>a*b){cout<<-1;return 0;}
    for(int i=0;i<a;i++){
        if(i%2==0){
            for(int j=0;j<b;j++){
                if(x>n){arr[i][j]=0;}
                else{arr[i][j]=x;x++;}
            }
        }
        else{
            for(int j=0;j<b;j++){
                if(x>n){arr[i][b-j-1]=0;}
                else{arr[i][b-j-1]=x;x++;}
            }
        }
    }
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++){cout<<arr[i][j]<<" ";}
        cout<<endl;
    }
}