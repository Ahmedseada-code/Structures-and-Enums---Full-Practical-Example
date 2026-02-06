// Nested Structures and Enums - Full Practical Example.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
enum encolor { red, black, green, yellow };
enum engender { male, famle };
enum enmarital { single, married };
struct staddreess
{
    string street;
    string city;
    string buldingnum;
};
struct stcontact
{ 
    string phone;
    string email;
    staddreess address;

};
struct stpereson
{
    string fristname;
    string lastname;
    stcontact contact;
    encolor favoritecolor;
    engender gender;
    enmarital maritalstatus;
};
int main()
{
    stpereson person1;
    person1.fristname = "ahmed";
    person1.lastname = " aboseada";
    person1.contact.phone = "01007745465";
    person1.contact.address.city = "kafr elshakh";
    person1.maritalstatus = enmarital::married;
    person1.gender = engender::male;
    person1.favoritecolor = encolor::black;
    person1.contact.email = "ahmed.seada5299@gmail";
    cout << "********************** \n";
    cout << person1.fristname << person1.lastname << endl;
    cout << person1.contact.phone << endl;
    cout << person1.contact.address.city << endl;
    cout << person1.contact.email << endl;
    cout << person1.maritalstatus << endl;
    cout << person1.gender << endl;
    cout << person1.favoritecolor << endl;
    cout << "********************** \n";


    return 0;
}

