//input a string and concatinate with its reverse string and print it
#include<iostream>
#include<string>
#include<algorithm>
using namespace std ;
int main (){
    string str ;
    cin>>str;
    string temp = str;
    reverse(str.begin(),str.end());
    temp=temp+str;
    cout<<temp;
}