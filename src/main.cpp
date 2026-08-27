//section 11
//overloading function
#include<iostream>
#include <string>
#include <vector>

using namespace std;

void print(int);
void print(double);
void print(string);
void print(string,string);
void print (vector<string>);

void print(int num){
cout<< "printing int:"<<num<<endl;
}
void print (double num){
    cout<<"printing double: "<<num<<endl;
}
void print(string s){
    cout<<"printing string s:"<<s<<endl;
}
void print(string s, string t){
    cout<<"printing 2 strings:"<<s<<"and"<<t<<endl;
}
void print(vector<string>v){
    cout<<"printing vectors of string";
    for(auto s:v)
    cout<<s+ " ";
    cout<<endl;
}
int main(){
    print(100);
    print('A');   //character is always promoted to int should print 65 ASCII('A')

    print(123.554);
    print(123.5F);    //float is promoted to double

    print("print c-style string");    //c-style string converted to c++ string
    string s (" c++ string");
    print(s);   // c++ string

    print("c-style string ",s);    //first argument converted to c++ string
    vector<string> three_stooges{"  larry","moe","pages"};
    print(three_stooges);
    cout<<endl;
}
