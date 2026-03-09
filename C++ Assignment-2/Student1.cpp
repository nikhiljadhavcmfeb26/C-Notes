#include<iostream>
#include <string>
using namespace std;

class Student{
    private :

    string name;
    int rollNo;
    float marks;
    char grade; 

public:
void setName(string n){
    name = n;
}
void setrollNo(int r){
    rollNo = r;
}
void setmarks(float m){
    marks = m;
}
void setgrade(char g){
    grade = g;
}
string getName(){
    return name;
}
int getrollNo(){
    return rollNo;
}
float getmarks(){
    return marks;
}
char getgrade(){
    return grade;
}

void calculateGrade(){
    grade = (marks >= 90 && marks <= 100) ? 'A' :
                (marks >= 80) ? 'B' :
                (marks >= 70) ? 'C' :
                (marks >= 60) ? 'D' : 'F';

    cout << "Grade Calculated Successfully!\n";
}
void displayInfo() {
    cout << "\nStudent Information:\n";
    cout << "Name: " << name << endl;
    cout << "Roll Number: " << rollNo << endl;
    cout << "Marks: " << marks << endl;
    cout << "Grade: " << grade << endl;
}    

};
int main(){

    Student s;
    int choice;
    string name;
    int rollNo;
    float marks;

    do{
        cout << "\n===== MENU =====\n";
        cout << "1. Accept Information\n";
        cout << "2. Display Information\n";
        cout << "3. Calculate Grade\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter Name: ";
            cin.ignore();
            getline(cin, name);
            s.setName(name);

            cout << "Enter Roll Number: ";
            cin >> rollNo;
            s.setrollNo(rollNo);

            cout << "Enter Marks: ";
            cin >> marks;
            s.setmarks(marks);

            cout << "Information Saved Successfully!\n";
            break;

        case 2:
            s.displayInfo();
            break;

        case 3:
            s.calculateGrade();
            break;

        case 4:
            cout << "Exiting Program...\n";
            break;

        default:
            cout << "Invalid Choice! Try Again.\n";
        }

    } while (choice != 4);

    return 0;
    }

    


