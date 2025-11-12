#include "Test.h"

void Test::AddQuestions()
{
	system("cls");
	for (int i = 0; i < question_ammount; i++) {
		for (char c : "Enter the question: ") {
			cout << c;
			Sleep(50);
		}
		string question;
		getline(cin, question);

		string* answers = new string[4];
		for (char c : "Enter the answers: \n") {
			cout << c;
			Sleep(50);
		}
		for (int i = 0; i < 4; i++) {
			cout << i + 1 << ". ";
			getline(cin, answers[i]);
		}

		cout << "A. " << answers[0] << "\tB. " << answers[1] << endl << endl;
		cout << "C. " << answers[2] << "\tD. " << answers[3] << endl << endl;

		for (char c : "Enter the letter of the answer which is correct: ") {
			cout << c;
			Sleep(50);
		}

		char ans = _getch();

		bool out_range;

		while (ans > 'd' && ans < 'a' || ans > 'D' && ans < 'A' ) {
			for (char c : "OUT OF RANGE ANSWER TRY AGAIN") {
				cout << c;
				Sleep(10);
			}
			ans = _getch();
		}
		
		Questions.push_back(Question(question, answers, ans));
		system("cls");
	}
	

	
}

Test& Test::operator=(const Test& other)
{
	if (this == &other) return *this;
	if (!Questions.Empty()) Questions.RemoveAll();

	name = other.name;
	question_ammount = question_ammount;

	for (int i = 0; i < question_ammount; i++) {
		Questions.push_front(other.Questions[i]);
	}

	return *this;
}
