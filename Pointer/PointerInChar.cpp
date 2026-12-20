#include<iostream>
using namespace std;
int main(){
    char ch[100] = "Babbar";
    char *ctr = ch;

    cout<< ch << endl;
    cout<< &ch << endl;
    cout<< ch[0] << endl;
    cout<< &ctr << endl;
    cout<< *ctr << endl;
    cout<< *(ctr+3) << endl;
    cout<< ctr << endl;
    return 0;
}