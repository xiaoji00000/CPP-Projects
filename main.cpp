#include<iostream>
#include"program.h"
using namespace std;
int main() {
	int secret_num = get_random_Int(1, 100);
	cout << "************************************** WELCOME TO 'Guess The Number' GAME **************************************\n";
	cout << "In this game, you have to guess the auto generated random number between 1 and 100 (both inclusive). \n";
	cout << "You have 10 chances to do so.\n\nLET'S PLAY!\n\n";
	bool have = true;
	while (have) {
		cout << "-------------------------------------------------" << endl;
		int times = 10;
		bool qualified = false;
		for (; times >=1; times--) {
			cout << "you have " << times << " times" << endl;
			cout << "please cin your choice:";
			int guess;
			cin >> guess;
			the_choose(guess, secret_num,qualified);
			if (qualified) {
				break;
			}
			else {
			}
		}
		cout << "will you continue?y/n:";
		char choice;
		cin >> choice;
		if (choice == 'y')have = true;
		else have = false;
	}
}