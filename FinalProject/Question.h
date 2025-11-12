#pragma once
#include <iostream>
using namespace std;


class Question
{
	string question;
	string* answers = nullptr;
	char correct = NULL;
	char alt_correct;
public:
	Question() {};
	Question(string q, string* ans, char right) : question(q), answers(ans), correct(right) {
		if (correct <= 'd' && correct >= 'a') {
			alt_correct = correct - 32;
		}
		else {
			alt_correct = correct + 32;
		}
	}

	Question(const Question& other) {
		question = other.question;

		answers = new string[4];

		if (other.answers != nullptr) {
			for (int i = 0; i < 4; i++) {
				answers[i] = other.answers[i];
			}
		}


		correct = other.correct;
		alt_correct = other.alt_correct;
	}

	Question& operator=(Question&& other) {
		question = other.question;
		answers = other.answers;
		correct = other.correct;
		alt_correct = other.alt_correct;
		return *this;
	}

	Question& operator=(const Question& other) {
		if (this == &other) return *this;
		if (answers != nullptr) delete[] answers;

		question = other.question;
		
		answers = new string[4];

		if (other.answers != nullptr) {
			for (int i = 0; i < 4; i++) {
				answers[i] = other.answers[i];
			}
		}
		

		correct = other.correct;
		alt_correct = other.alt_correct;

		return *this;
	}

	bool operator!=(const Question& other) {
		if (question != other.question) {
			return true;
		}

		for (int i = 0; i < 4; i++)
		{
			if (answers[i] != other.answers[i]) {
				return true;
			}
		}

		if (correct != other.correct) {
			return true;
		}

		return false;
	}

	string GetQuestion() {
		return question;
	}

	string* GetAnswers() {
		return answers;
	}

	char GetCorrect() {
		return correct;
	}
	char GetAltCorrect() {
		return alt_correct;
	}

	~Question() {
		delete[] answers;
	}
};

