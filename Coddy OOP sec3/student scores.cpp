#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name;
    int score1;
    int score2;
    
    int average() {
        return (score1 + score2) / 2;
    }
    
    string grade() {
        if (average() >= 50) return "Pass";
        return "Fail";
    }
};

int main() {
    Student s;
    cin >> s.name >> s.score1 >> s.score2;
    cout << s.name << "'s average is " << s.average() << endl;
    cout << s.name << ": " << s.grade() << endl;
    return 0;
}
    
