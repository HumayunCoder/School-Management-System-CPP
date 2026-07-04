#include<iostream>
using namespace std;
struct students
{
	int id, age;
	char name[25], gender;
};
int record = 0;
students stu[100];
void menu() {
	cout << "\t\t\t\t\t  School Management System\n";
	cout << "1. Add Student\n";
	cout << "2. Display Students\n";
	cout << "3. Search Student\n";
	cout << "4. Delete Student\n";
	cout << "5. Update Student\n";
	cout << "6. Exit\n";
	cout << "Enter your choice: ";
}

void add() {
	cout << "\t\t\t\t\t  ************************\n";
	if (record >= 0 && record <= 99)
	{
		int id;
		int flag = 0;
		cout << "enter student id:";
		cin >> id;
		for (int i = 0; i < record; i++) {
			if (stu[i].id == id)
				flag = 1;
		}
		if (flag == 1) {
			cout << "student id is already exist!!!\n";
		}
		else {
			stu[record].id = id;
			cout << "enter student name:";
			cin.ignore();
			cin.getline(stu[record].name, '!');
			cout << "enter student age:";
			cin >> stu[record].age;
			cout << "enter student gender:";
			do {
				int flag1 = 0;
				cin >> stu[record].gender;
				if ((stu[record].gender == 'm' || stu[record].gender == 'M') || (stu[record].gender == 'f' || stu[record].gender == 'F')) {
					flag = 0;
				}
				else flag = 1;
				if (flag == 1) {
					cout << "invalid gender.!!! please enter gender again=";
				}
			} while ((stu[record].gender != 'm' && stu[record].gender != 'M')
				&& (stu[record].gender != 'f' && stu[record].gender != 'F'));
			record++;
		}
	}
}

void display() {
	cout << "\t\t\t\t\t  ************************\n";
	if (record == 0) {
		cout << "record not found.!!!\n";
	}
	else
	{
		for (int i = 0; i < record; i++) {
			cout << "student id=" << stu[i].id << endl;
			cout << "student name=" << stu[i].name << endl;
			cout << "student age=" << stu[i].age << endl;
			cout << "student gender=" << stu[i].gender << endl
				<< "===========================" << endl;
		}
	}
}

void search() {
	int i_d;
	int flag2 = 0;
	cout << "\t\t\t\t\t  ************************\n";
	cout << "search student by  id.";
	cin >> i_d;
	for (int i = 0; i < record; i++) {
		if (stu[i].id == i_d)
		{
			cout << "student id=" << stu[i].id << endl;
			cout << "student name=" << stu[i].name << endl;
			cout << "student age=" << stu[i].age << endl;
			cout << "student gender=" << stu[i].gender << endl;
			flag2 = 0;
			break;
		}
		else flag2 = 1;
	}
	if (flag2 == 1) {
		cout << "This id is not found.\n";
	}
}

void del() {
	cout << "\t\t\t\t\t  ************************\n";
	int i_d;
	int index, flag5 = 0;
	cout << "enter id to delete.";
	cin >> i_d;
	for (int i = 0; i < record; i++) {
		if (i_d == stu[i].id) {
			index = i;
			flag5 = 1;
			break;
		}
	}
	if (flag5 == 1) {

		for (int i = index; i < record - 1; i++) {
			stu[i] = stu[i + 1];
		}
		record = record - 1;
		cout << "student with id " << i_d << " deleted successfully.\n";
	}
	if (flag5 == 0)
		cout << "record not found.\n";
}

void update() {
	int i_d;
	int flag3 = 0;
	cout << "\t\t\t\t\t  ************************\n";
	cout << "enter student id to update.";
	cin >> i_d;
	for (int i = 0; i < record; i++) {
		if (stu[i].id == i_d)
		{
			cout << "student id:";
			cin >> stu[i].id;
			cout << "student name:";
			cin.ignore();
			cin.getline(stu[i].name, '!');
			cout << "student age:";
			cin >> stu[i].age;
			cout << "student gender:";
			cin >> stu[i].gender;
			cout << "students details updated successfully.!" << endl;
			cout << "student id=" << stu[i].id << endl;
			cout << "student name=" << stu[i].name << endl;
			cout << "student age=" << stu[i].age << endl;
			cout << "student gender=" << stu[i].gender << endl;
			flag3 = 0;
			break;
		}
		else flag3 = 1;
	}

	if (flag3 == 1)
		cout << "this id is not found.\n";
}

void exit() {
	cout << "\t\t\t\t\t  ************************\n";
	cout << "exit:\n";
}

void Default() {
	cout << "\t\t\t\t\t  ************************\n";
	cout << "enter valid choice.!!!\n";
}
void main() {

	char choice;
	do {
		system("cls");
		menu();
		cin >> choice;
		switch (choice)
		{
		case '1':
			add();
			system("pause");
			break;
		case '2':
			display();
			system("pause");
			break;
		case '3':
			search();
			system("pause");
			break;
		case '4':
			del();
			system("pause");
			break;
		case '5':
			update();
			system("pause");
			break;
		case '6':
			exit();
			system("pause");
			break;
		default:
			Default();
			system("pause");
			break;
		}
	} while (choice != '6');
}
