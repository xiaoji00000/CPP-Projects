#include"program.h"
#include<iostream>
#include<random>
using namespace std;
int get_random_Int(int min, int max) {
	random_device rd;
	mt19937 gen(rd());
	uniform_int_distribution<>dis(min, max);
	return dis(gen);
}
void the_choose(int guess, int secret,bool&qualified) {
	if (guess == secret) {
		cout << "you are right,game over" << endl;
		qualified = true;
	}
	else if (guess < secret) {
		cout << "your guess are low" << endl;
		qualified = false;
	}
	else {
		cout << "your guess are big" << endl;
		qualified = false;
	}
}