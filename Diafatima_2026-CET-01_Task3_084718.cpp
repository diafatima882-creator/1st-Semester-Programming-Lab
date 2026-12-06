#include<iostream>
#include<string>
using namespace std;
int main()
{
	// Input
	int subject1, subject2, subject3, subject4, subject5;
	
	cout << "Enter marks of five subjects(out of 100):";
	cin >> subject1 >>subject2 >>subject3 >>subject4 >>subject5;
	
	// 1. Arithmetic Operaters (+ - * / %)
	int total = subject1 + subject2 + subject3 +subject4 + subject5;
	double average = total / 5.0;
	int percentage = (total * 100) /500;
	int remainder = total % 500;
	
	// 2. Relational Operators (> < >= <= == !=)
	bool avgPass = average >= 50;
	bool s1Pass = subject1 >=40;
	bool s2Pass = subject2 >=40;
	bool s3Pass = subject3 >=40;
	bool s4Pass = subject4 >=40;
	bool s5Pass = subject5 >=40;
	
	bool isTotalMax = (total == 500);
	bool isNotMax = (total != 500);
	
	// 3. Logical Operators (&& || !)
	bool isEligible =(average >=50) && (subject1 >=40) && (subject2 >=40) && (subject3 >=40) && (subject4 >=40) && (subject5 >=40);
	bool needReattempt = (average < 50) || (subject1 <40) || (subject2 <40) || (subject3 <40) || (subject4 <40) || (subject5 <40);
	bool failFlag = !isEligible;
	bool result = !failFlag;
	
	// 4. Ternary Operator (?:)
	string outcome = (average >= 50 && subject1 >=40 && subject2 >= 40 && subject3 >=40 && subject4 >=40 && subject5 >=40) ? "Pass" : "fail";
	string grade = (percentage >= 85) ? "A": (percentage >= 70) ? "B": (percentage >= 50)? "C" : "F";
	
	// 5. Unary Operators (++ --)
	int passedSubjects = 0;
	(subject1 >=40) && passedSubjects++;
	(subject2 >=40) && passedSubjects++;
	(subject3 >=40) && passedSubjects++;
	(subject4 >=40) && passedSubjects++;
	(subject5 >=40) && passedSubjects++;
	int reattempts = 3;
	reattempts--;
	
	// Output
	cout<<"\n--- Student Result ---" << endl;
	cout<<"Total Marks: " << total << " / 500" << endl;
	cout<<"Remainder (total % 500): " << remainder << endl;
	cout<<"Average: " << average << endl;
	cout<<"Percentage: " << percentage << "%" << endl;
	 cout<<"Average >= 50: " << avgPass << endl;
	 cout<<"Total == 500: " << isTotalMax << " | Total != 500: " << isNotMax << endl;
	 cout<<"Eligible: " << isEligible << endl;
	 cout<<"Need Reattempt: " << needReattempt << endl;
	 cout<<"Result: " << outcome << endl;
	 cout<<"Grade: " << grade << endl;
	 cout<<"Passed Subjects: " << passedSubjects << "/ 5" << endl;
	 cout<<"Remaining Reattempts: " << reattempts << endl;
	 return 0;
}
