#include<iostream>
using namespace std;
int main(){
    int x = -5/3;
    int a = -5, b = 3;
    cout<<floor(a/b)<<endl;//wrong
    cout<<floor(float(a)/b)<<endl;//right
    char ch = 'a';
    string s = "" + ch;
    cout<<s;
}