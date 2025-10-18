#include<iostream>
using namespace std;
int main() {
	int points = 0;
	int answers[3];
	
	cout << "Type the missing number in the sequences: " << endl;

	// First sequence
	cout << "Sequence 1" << endl;
	cout << "1 | 5 | 10 | 16 | __?" << endl;
	cin >> answers[0];

	// Second sequence
	cout << "Sequence 2" << endl;
	cout << "2 | 4 | 8 | 16 | __?" << endl;
	cin >> answers[1];  

	// Third sequence
	cout << "Sequence 3" << endl;
	cout << "1 | 1 | 2 | 3 | __?" << endl;
	cin >> answers[2];



	int sequences[3][5] = { {1,5,10,16,23},
		                     {2,4,8,16,32},
		                     {1,1,2,3,5} };


	if (answers[0] == sequences[0][4]) {
		points++;
	}
	else {
		cout << "Wrong, correct answer is: " << sequences[0][4] << endl;
	}

	if (answers[1] == sequences[1][4]) {
		points++;
	}
	else {
		cout << "Wrong, correct answer is: " << sequences[1][4] << endl;
	}

	if (answers[2] == sequences[2][4]) {
		points++;
	}
	else {
		cout << "Wrong, correct answer is: " << sequences[2][4] << endl;
	}

	cout << "You got " << points << " out of 3 correct!" << endl;

	if (points == 3) {
		cout << "Excellent work!" << endl;
	}
	else if (points == 2) {
		cout << "Good job!" << endl;
	}

	else {
		cout << "Better luck next time!" << endl;
	}
	return 0;
}