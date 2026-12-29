#include<iostream>
int main(){

    const std::string my_Name = "Ratan";  //This is const variable that cannot be changable further.we cannot assign anything to it further.
    int x; //Declaration of the variable(here it is integer)
    x=10; //Assignment of the variable

    std::cout << x << '\n';  // 10

    //Another process

    int y=10;
    int z=10;
    int sum = y+z;

    std::cout << y << '\n'; //10
    std::cout << z << '\n'; //10
    std::cout << sum << '\n'; //20

    //integer (Whole number) eg.int Age = 20;
    //double (Integer including decimal) eg.double price = 99.99;
    //char (Single character) eg.char grade = 'A';
    //boolean (true or false) eg.bool is_Null = true; (** true and false are case sensitive)
    //string (Object that represents sequence of texts) eg. std::string name = "Ratan";


    int age = 20;
    double cgpa = 8.93;
    char grade = 'A';
    std::string name = "Ratan";

    std::cout << "Hey, My name is " << name << ".I am " << age << " years old." << "I got a cgpa of " << cgpa << " and grade " << grade << " in my last semester" ;

    return 0;
}