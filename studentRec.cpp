// Project: Student Record Management System

// Build a console-based C++ application using OOP concepts that lets a user manage student records. Each student should have a roll number, name, and marks.

// Your program should support:

// Add Student – input and store a new student's details
// Display All Students – show every record currently stored
// Search Student – find and display a student by roll number
// Update Marks – update a student's marks given their roll number
// Delete Student – remove a student's record by roll number
// Exit – quit the program

// Requirements:

// Use a Student class with a constructor and a display() method
// Use a StudentManager class to hold a collection of students (vector) and implement the add/search/update/delete logic
// Use a menu-driven loop (do-while + switch-case) in main() so the user can repeatedly choose an action until they exit
// Handle the case where a searched/updated/deleted roll number doesn't exist

#include <iostream>
#include <vector>
#include <string>

using namespace std;

class student{
    string name;
    int rollNo;
    int marks;

    public:
    student(string n, int r, int m){
        name = n;
        rollNo = r;
        marks = m;
    }

    void display(){
        cout<<"Name    :"<<name<<endl;
        cout<<"Roll No.:"<<rollNo<<endl;
        cout<<"Marks   :"<<marks<<endl;
    }
};

class studentManager{
    vector<student> vec;

public:
    void addStudent(){
        string n;
        int r;
        int m;

        cout<<"Enter name of student: "<<endl;
        cin>>n;

        cout<<"Enter roll no. of student: "<<endl;
        cin>>r;

        cout<<"Enter marks of student: "<<endl;
        cin>>m;
        vec.push_back(student(n,r,m));

        cout<<"Student details added sucessfully.."<<endl;
        }

        void displayDetails(){
            cout<<"--------STUDENT DETAILS--------"<<endl;
            for(auto &s: vec){
                s.display();
            }
        }
};

int main(){
    studentManager s;
    s.addStudent();
    
    char ch;
    cout<<"Do you want to display student details: (y/n): "<<endl;
    cin>>ch;

    if(ch=='y'){
        s.displayDetails();
    }
    else{
        return 0 ;
    }

    return 0;
}