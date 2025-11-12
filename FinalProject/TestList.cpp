#include "TestList.h"

bool TestList::AdminAccess()
{
	string Password = "FinalProject!@C++";

	for (char c : "If you wish for Admin Access...\n") {
		cout << c;
		Sleep(50);
	}
	Sleep(450);
	for (char c : "Enter the password: ") {
		cout << c;
		Sleep(50);
	}
	string entered_password;

	getline(cin, entered_password);

	if (Password == entered_password) {
		for (char c : "CORRECT PASSWORD :D") {
			cout << c;
			Sleep(600);
		}
		return true;
	}
	else {
		for (char c : "Incorrect password >:(") {
			cout << c;
			Sleep(200);
		}
		return false;
	}
}

char TestList::AdminMenu()
{
	cout << "1. Create a Test." << endl;
	Sleep(200);
	cout << "2. Show List of Tests" << endl;
	Sleep(200);
	cout << "3. Delete a Test" << endl;
	Sleep(200);
	cout << "4. Exit back to User Selection" << endl;
	Sleep(200);
	return _getch();
}

char TestList::GuestMenu()
{
	cout << "1. Do a test." << endl;
	Sleep(200);
	cout << "2. Show List of Tests" << endl;
	Sleep(200);
	cout << "3. Exit back to User Selection" << endl;
	Sleep(200);
	return _getch();
}

void TestList::ShowTests()
{
	for (int i = 0; i < Tests.GetCount(); i++) {
		cout << i + 1 << ". " << Tests[i].GetName() << endl;
		Sleep(25);
	}
	if (Tests.GetCount() == 0) {
		for (char c : "No Tests to show! >:(") {
			cout << c;
			Sleep(50);
		}
		cout << endl;
	}
}

void TestList::Testing()
{
	if (Tests.GetCount() == 0) {
		for (char c : "No Tests to do :(") {
			cout << c;
			Sleep(100);
		}
		system("pause");
		cout << endl << endl;
		return;
	}

	cout << "Enter the number of the test you wish to do: " << endl;

	int select;

	cin >> select;

	if (select > Tests.GetCount() || select <= 0) {
		for (char c : "Out of Range selection") {
			cout << c;
			Sleep(50);
		}
		cin >> select;
	};

	int question_ammount = Tests[select-1].GetAmmount();

	SingleLinkedList<Question> recieved_questions;

	for (int i = 0; i < question_ammount; i++) {
		recieved_questions.push_back(Tests[select - 1].getQuestions()[i]);
	}

	int correct_questions = 0;
	system("cls");
	for (int i = 0; i < question_ammount; i++) {
		cout << i + 1;
		Sleep(50);
		for (char c : ". ") {
			cout << c;
			Sleep(50);
		}

		for (char c : recieved_questions[i].GetQuestion()) {
			cout << c;
			Sleep(50);
		}
		cout << endl << endl;

		cout << "A. " << recieved_questions[i].GetAnswers()[0] << "\tB. " << recieved_questions[i].GetAnswers()[1] << endl << endl;
		Sleep(800);
		cout << "C. " << recieved_questions[i].GetAnswers()[2] << "\tD. " << recieved_questions[i].GetAnswers()[3] << endl << endl;
		Sleep(1200);

		for (char c : "Enter the answer: ") {
			cout << c;
			Sleep(50);
		}
		char answer = _getch();
		while (answer > 'd' && answer < 'a' || answer > 'D' && answer < 'A') {
			for (char c : "OUT OF RANGE ANSWER TRY AGAIN\n") {
				cout << c;
				Sleep(10);
			}
			answer = _getch();
		}
		cout << answer;

		if (answer == recieved_questions[i].GetCorrect() || answer == recieved_questions[i].GetAltCorrect()) {
			correct_questions++;
		}
		system("cls");
	}
	for (char c : "TEST COMPLETED! :D") {
		cout << c;
		Sleep(50);
	}
	cout << endl << endl;

	for (char c : "Correct answers: ") {
		cout << c;
		Sleep(50);
	}
	cout << correct_questions;
	cout << "/";
	cout << question_ammount << endl;

	system("pause");
}

void TestList::CreateTest()
{
	for (char c : "Enter the name of the test: ") {
		cout << c;
		Sleep(50);
	}
	string name;
	getline(cin, name);

	for (char c : "Enter the ammount of questions in the test: ") {
		cout << c;
		Sleep(10);
	}
	int ammount;
	cin >> ammount;

	cin.ignore();

	Test temp(name, ammount);

	Tests.push_back(temp);

	int index = Tests.GetCount() - 1;

	Tests[index].AddQuestions();

	for (char c : "Test created :D") {
		cout << c;
		Sleep(30);
	}
	cout << endl;
	system("pause");
}

void TestList::DeleteTest()
{
	for (char c : "Enter the number of the test you want to delete: ") {
		cout << c;
		Sleep(10);
	}
	int number;
	cin >> number;

	number--;

	Tests.RemoveByIndex(number);
	system("pause");
}
