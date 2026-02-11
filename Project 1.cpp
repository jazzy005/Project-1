/*  Program File Name: Checkpoint2.14
    Programmer: Jasmine Beale
    Date: February 11
    Requirements:
    Write a program that has the following character variables:
    first, middle, and  last. Store your initials in these variables
    then display them on the screen.
*/


#include <iostream>
using namespace std;

int main()
{
    char First, Middle, Last;
    string FirstName;
    std::cout << "Please Enter Your First Inital ";
    std::cin >> First;
    std::cout << "Please Enter Your Middle Inital ";
    std::cin >> Middle;
    std::cout << "Please Enter Your Last Inital ";
    std::cin >> Last;
    std::cout << "Hello" << First << "." << Middle << "." << Last << "." << endl;
    cout << "Please Enter Your First Name:  ";
    cin >> FirstName;
    cout << "Welcome " << FirstName << endl;
}

