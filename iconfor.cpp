#include <iostream>
using namespace std;
int main(){
    int i,a,b,c ;
    int j=10;
    i=(a=j++, b=j+100, c=999+j);
    cout << "j= " << j << endl;
    cout << "a:" << a << endl;
    cout << "b: " << b << endl;
    cout << "c: " << c << endl;
    cout << "i: " << i << endl;
    return 0;
}