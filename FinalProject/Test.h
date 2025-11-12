#pragma once
#include <iostream>
#include <windows.h>
#include <string>
#include "LinkedList.h"
#include <conio.h>
#include "Question.h"

class Test
{
	string name;
	int question_ammount;
	SingleLinkedList<Question> Questions;
public:
	Test(string n, int _question_ammount) : name(n), question_ammount(_question_ammount) {};
	Test(const Test& other) {
		name = other.name;
		question_ammount = other.question_ammount;

		Questions = other.Questions;
	}
	Test(Test&& other) {
		name = other.name;
		question_ammount = other.question_ammount;

		Questions = other.Questions;
	}

	void AddQuestions();

	bool operator==(const Test& other) {
		if (name != other.name) {
			return false;
		}

		if (question_ammount != other.question_ammount) {
			return false;
		}

		for (int i = 0; i < question_ammount; i++) {
			if (Questions != other.Questions) {
				return false;
			}
		}

		return true;
	}

	Test& operator=(const Test& other);

	string GetName() {
		return name;
	}

	int GetAmmount(){
		return question_ammount;
	}

	SingleLinkedList<Question>& getQuestions(){
		return Questions;
	}

	~Test() {
		Questions.~SingleLinkedList();
	}
};

