#include<iostream>
#include<cctype>
using namespace std;
int main(){
    char arr[1000];
    cin>>arr;
    arr[0]=toupper(arr[0]);
    cout<<arr;

}