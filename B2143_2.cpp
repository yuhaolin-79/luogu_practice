#include<iostream>
#include<string>
using namespace std;

char s[17] = "0123456789ABCDEF";

void dec_to_n(int num,int n){
    string res = "";
    res += s[num%n];
    if(num/n){
        dec_to_n(num/n,n);
    }
    cout << res;
}

int main(void){
    int num,n;
    cin >> num >> n;
    dec_to_n(num,n);
    return 0;
}