#include<iostream>

namespace first{
    int x = 1;
}
int main(){
    using namespace std;
    int x = 0;
    // int x = 1; //redeclaration of 'int x', 'int x' previously declared here
    std::cout << x << '\n'; //this outputs the current default name space inside the main function
    std::cout << first::x << '\n';  //this explicitly returns the first namespace value

    cout << x << '\n';
    cout << first::x;

    return 0;
}


// if any local variable exists inside the main then its priority is always high than any namespace 
// 