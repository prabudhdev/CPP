#include <iostream>
using namespace std;

int main(){
    int a  ;
    cout << "Enter two numbers :";
    cin >> a ;
    

    if (a % 3 == 0  && a % 5 == 0)     
    {
        cout << "yes";
    }
    else{
        cout << "No";
    }
    return 0;
}