#include <iostream>
#include <cstdlib>
using namespace std;

int main (){
    system("cls");

    int a=1;
    x:
    cout<<a<<endl;
    a++;
    if (a<=10) {
        goto x;
    }
    
}
