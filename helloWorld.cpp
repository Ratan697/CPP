#include<iostream>

int main(){
    //This is a single line command
    /*This
    is
    a
    multi-line
    command
    */
    std::cout << "Hello World\n";
    std::cout << "Hey" << std::endl;
    std::cout << "This is next line with flush the output buffer" << std:: endl;

    std::cout << "Hey there" << '\n';
    std::cout << "This is also create next line but without any buffer" << '\n';

    std::cout << "Hey again\n";
    std::cout << "This is also create a next line with string literal";
    return 0;
}

//string literal is a sequence of characters written inside a ""