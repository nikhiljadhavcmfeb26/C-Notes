#include <iostream>
// #include <iomanip>
using namespace std;
int main() {
   

    float math = 65;
    float science = 70;
    float history = 45;
    float english = 32;
    float marathi = 80;

    float percentage = (math + science + history + english + marathi)/5
     ;
    string grade = (percentage >= 75) ? "A" :
            (percentage >= 60) ? "B" :
            (percentage >= 45) ? "C" : "Fail";

    cout << "\nSubject Marks:" << endl;
    cout << "Subject 1: " << math << endl;
    cout << "Subject 2: " << science << endl;
    cout << "Subject 3: " << history << endl;
    cout << "Subject 4: " << english << endl;
    cout << "Subject 5: " << marathi << endl;

    float total = (math + science + history + english + marathi);

    cout << "\nTotal Marks: " << total << endl;
    cout << "Percentage: " << percentage << "%" << endl;
    cout << "Grade: " << grade << endl;

    return 0;
}
