#pragma once
#include "Test.h"
class TestList
{
	SingleLinkedList<Test> Tests;
public:
	TestList() {};

	bool AdminAccess();

	char AdminMenu();

	char GuestMenu();
	
	void ShowTests();

	void Testing();

	void CreateTest();

	void DeleteTest();
};

