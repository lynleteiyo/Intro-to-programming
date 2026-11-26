#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
int main() {
    //VARIABLE DECLERATIONS
    string studentName;
    string course;int score1, score2, score3, score4;
    int totalScore;
    double average;
    double percentage;

    //CONSTANT DECLERATION
    const int MAX_SCORE = 100;

    //WELCOME BANNER
    cout<<"========================================"<<endl;
    cout<<"STUDENT SCORE CALCULATOR"    <<endl;
    cout<<"========================================"<<endl;
    cout<<endl;

    //QUESTION 1:STUDENT NAME
    cout<<"Enter student name:";
    getline(cin, studentName);

    //QUESTION 2:COURSE
    cout<<"Enter course(BBIT/BCS):";
    getline(cin, course);

    //QUESTION 3:TEST SCORES
    cout<<"Enter score for Test 1:";
    cin>>score1;

    cout<<"Enter score for Test 2:";
    cin>>score2;

    cout<<"Enter score for Test 3:";
    cin>>score3;

    cout<<"Enter score for Test 4:";
    cin>>score4;

    //CALCULATION 1:TOTAL SCORE
    totalScore = score1 + score2 + score3 + score4;

    //CALCULATION 2:AVERAGE
    average = totalScore / 4.0;

    //CALCULATION 3:PERCENTAGE
    percentage = (totalScore / 400.0) * 100;

    //DISPLAY REPORT CARD
    cout<<endl;
    cout<<"========================================"<<endl;
    cout<<"REPORT CARD"<<endl;
    cout<<"========================================"<<endl;
    cout<<"Student Name: "<<studentName<<endl;
    cout<<"Course: "<<course<<endl;
    cout<<endl;
    cout<<"Test 1 Score: "<<score1<<"/"<<MAX_SCORE<<endl;
    cout<<"Test 2 Score: "<<score2<<"/"<<MAX_SCORE<<endl;
    cout<<"Test 3 Score: "<<score3<<"/"<<MAX_SCORE<<endl;
    cout<<"Test 4 Score: "<<score4<<"/"<<MAX_SCORE<<endl;
    cout<<endl;
    cout<<"Total: "<<totalScore<<"/400"<<endl;
    cout<<"Average: "<<fixed<<setprecision(2)<<average<<endl;
    cout<<"Percentage: "<<fixed<<setprecision(2)<<percentage<<"%"<<endl;
    cout<<endl;
    if (percentage>=50) {
        cout<<"Result: PASS"<<endl;
    } else {
        cout<<"Result: FAIL"<<endl;
    } if(percentage>=90) {
        cout<<"Grade: A"<<endl;
    } else if(percentage>=80) {
        cout<<"Grade: B"<<endl;
    } else if(percentage>=70) {
        cout<<"Grade: C"<<endl;
    } else if(percentage>=60) {
        cout<<"Grade: D"<<endl;
    } else if(percentage>=50) {
   
        cout<<"Grade: F"<<endl;
    }
    cout<<"========================================"<<endl;

    
    return 0;
}