#include <iostream>
#include <Windows.h>
#include "LinkedList.h"
#include <string>
#include <conio.h>
#include "TestList.h"

using namespace std;

char Intro() {

    string intro[6] = { string(" _____  _____  _____  _____    _____  _____  _   _  _____  _____  _      _____    _ \n"), string("|_   _||  ___|/  ___||_   _|  /  __ \\|  _  || \\ | |/  ___||  _  || |    |  ___|  | |\n"), string("  | |  | |__  \\ `--.   | |    | /  \\/| | | ||  \\| |\\ `--. | | | || |    | |__    | |\n"), string("  | |  |  __|  `--. \\  | |    | |    | | | || . ` | `--. \\| | | || |    |  __|   | |\n"), string("  | |  | |___ /\\__/ /  | |    | \\__/\\\\ \\_/ /| |\\  |/\\__/ /\\ \\_/ /| |___ | |___   |_|\n"), string("  \\_/  \\____/ \\____/   \\_/     \\____/ \\___/ \\_| \\_/\\____/  \\___/ \\____/ \\____/   (_)     v1.01\n")};

    cout << "Welcome to..." << endl;
    cout << "-------------------------------------------------------------------------------------" << endl;

    for (int i = 0; i < 6; i++) {
        cout << intro[i];
        if (i % 2 == 0) {
            Sleep(500);
        }
    }

    cout << "-------------------------------------------------------------------------------------" << endl << endl;

    Sleep(2000);

    for (char c : "Please select a user: \n") {
        cout << c;
        Sleep(100);
    }
    cout << "1. Administrator " << endl;
    Sleep(500);
    cout << "2. Guest " << endl;
    Sleep(500);
    cout << "3. Or just Exit " << endl;
    Sleep(500);
    cout << endl;

    return _getch();
}

int main() {
    TestList Tests;

    bool isRunning = true;

    while (isRunning) {
        system("cls");
        char select = Intro();

        if (select == '1') {
            system("cls");
            bool IsAdmin = Tests.AdminAccess();

            if (IsAdmin) {
                while (IsAdmin) {
                    system("cls");
                    char admin_select = Tests.AdminMenu();
                    if (admin_select == '1') {
                        system("cls");
                        Tests.CreateTest();
                    }
                    else if (admin_select == '2') {
                        system("cls");
                        Tests.ShowTests();
                        system("pause");
                    }
                    else if (admin_select == '3') {
                        system("cls");
                        Tests.DeleteTest();
                    }
                    else if (admin_select == '4') {
                        system("cls");
                        for (char c : "RETURNING TO USER SELECT...\n\n") {
                            cout << c;
                            Sleep(50);
                        }
                        IsAdmin = false;
                        system("pause");
                    }
                }
            }
        }
        else if (select == '2') {
            system("cls");
            bool IsGuest = true;
            while (IsGuest) {
                system("cls");
                char guest_select = Tests.GuestMenu();
                if (guest_select == '1') {
                    system("cls");
                    Tests.Testing();
                }
                else if (guest_select == '2') {
                    system("cls");
                    Tests.ShowTests();
                    system("pause");
                }
                else if (guest_select == '3') {
                    system("cls");
                    for (char c : "RETURNING TO USER SELECT...\n\n") {
                        cout << c;
                        Sleep(50);
                    }
                    IsGuest = false;
                    system("pause");
                }
                else {
                    system("cls");
                    for (char c : "INCORRECT SELECTION\n\n") {
                        cout << c;
                        Sleep(50);
                    }
                    cout << endl;
                    system("pause");
                }
            }
        }
        else if (select == '3') {
            system("cls");
            for (char c : "Thanks for using this program :D\n") {
                cout << c;
                Sleep(10);
            }
            cout << endl;
            isRunning = false;
            system("pause");
        }
        else {
            system("cls");
            for (char c : "INCORRECT SELECTION\n") {
                cout << c;
                Sleep(50);
            }
            cout << endl;
            system("pause");
        }
    }
    
}