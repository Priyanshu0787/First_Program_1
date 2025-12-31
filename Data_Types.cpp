#include<iostream>
using namespace std;

int main(){
    int a='a';
    char ch='P';
    bool f=7.7;
    bool bl=true;
    double d=7.87;

    cout << a << endl;
    cout << ch << endl;
    cout << f << endl;
    cout << bl << endl;
    cout << d << endl;

    int size=sizeof(a);
    int size1=sizeof(ch);
    int size2=sizeof(f);
    int size3=sizeof(bl);
    int size4=sizeof(d);


    
    cout << size << endl;
    cout << size1 << endl;
    cout << size2 << endl;
    cout << size3 << endl;
    cout << size4 << endl;

    unsigned int g = -22;
    cout << g <<endl;
}
