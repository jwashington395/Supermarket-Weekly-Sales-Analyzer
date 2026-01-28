#include <iostream>
using namespace std;

/*
*		  Jeffrey Washington
* This program uses 2-D arrays passed
* through functions to create and Classroom
* Attendance Heatmap. The program takes input
* in either 1 or 0 to count attendance for 3 students
* for 4 days and using this information returns
* a table for each students attendance for each day,
* a Summary of the number of times each student was
* present and absent with a warning included if a 
* student was absent for at least 2 times during the
* week and the worst day in terms of total student
* absences for a day. 
*/

const int students = 3;
const int class_days = 4;
int daily_absent = 0;
void read_attendance(int attendance[][class_days], int students);
void display_attendance(int attendance[][class_days], int students);
void student_summary(int attendance[][class_days], int students);
void worst_day(int attendance[][class_days], int students);

int main() 
{
	int attendance[students][class_days];
	read_attendance(attendance, students);

	cout << endl;

	display_attendance(attendance, students);

	cout << endl;

	student_summary(attendance, students);

	cout << endl;

	worst_day(attendance, students);

	return 0;
}

void read_attendance(int attendance[][class_days], int students) 
{
	cout << "Enter attendance (1 = Present, 0 = Absent)" << endl;
	for (int row = 0; row < students; row++) 
	{
		cout << "Student " << row + 1 << ": " << endl;
		for (int col = 0; col < class_days; col++) 
		{
			cout << "  Day " << col + 1 << ": ";
			cin >> attendance[row][col];
		}
	}
}

void display_attendance(int attendance[][class_days], int students) 
{
	cout << "Attendace Table: " << endl;
	cout << "\tDay1\tDay2\tDay3\tDay4" << endl;
	for (int row = 0; row < students; row++)
	{
		cout << "Stu" << row + 1;
		for (int col = 0; col < class_days; col++)
		{
			cout << "\t" << attendance[row][col];
		}
		cout << endl;
	}
}

void student_summary(int attendance[][class_days], int students) 
{
	int loop_present;
	int loop_absent;
	cout << "Student Summary: " << endl;
	for (int row = 0; row < students; row++)
	{
		int loop_present = 0;
		int loop_absent = 0;
		for (int col = 0; col < class_days; col++)
		{
			if (attendance[row][col] > 0)
			{
				loop_present++;
			}
			else if (attendance[row][col] == 0) {
				loop_absent++;
			}
		}
		cout << "Student " << row + 1 << ": " << "Present =  " << loop_present << ", Absent = " << loop_absent << endl;
		if (loop_absent >= 2) 
		{
			cout << "Warning! Student " << row + 1 << " has " << loop_absent << " absences!" << endl;
		}
	}
}

void worst_day(int attendance[][class_days], int students)
{
	int loop_absent;
	int worst_day_number;
	for (int col = 0; col < class_days; col++) 
	{
		loop_absent = 0;
		for (int row = 0; row < students; row++) 
		{
			if (attendance[row][col] == 0) 
			{
				loop_absent++;
			}
		}
		if (daily_absent < loop_absent) 
		{
			daily_absent = loop_absent;
			worst_day_number = col;
		}
	}

	cout << "Worst attendance day = Day " << worst_day_number + 1 << " (" << daily_absent << " absences)" << endl;
}
