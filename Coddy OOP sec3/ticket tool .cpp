#include <iostream>
#include <string>
using namespace std;

#ifndef TICKET_H
#define TICKET_H

string greetCustomer(string name);
int ageNextYear(int age);
string ticketType (int age);

#endif

int main() {
    string name;
    int age;
    cin >> name >> age;
    
    cout << greetCustomer(name) << endl;
    cout << "Next Year: " << ageNextYear(age) << endl;
    cout << "Ticket type: " << ticketType(age) << endl;
    return 0;
}
    
string greetCustomer(string name) {
    return "Welcome, " + name + "!";
}

int ageNextYear(int age) {
    return age + 1;
}

string ticketType(int age) {
    if (age < 12) return "Child";
    if (age >= 65) return "Senior";
    return "Adult";
}