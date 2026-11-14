#include <iostream>

using namespace std;

int main(void) {

	/*Instruction
		PRINT A
		ADD A B
		SUB A B
		MULTPLY A B
	*/

	string					code = "ADD 5 3";
	uint16_t				date_int = 0;
	size_t					size_instruction = 0;
	char					date_c;
	int						res = 0;

	for (int i = 0; code[i] != ' '; i++) {
		size_instruction = size_instruction + 1;
	}

	string	instruction = code.substr(0, size_instruction);

	if (instruction == "PRINT") {
		string date = code.substr(size_instruction + 1, 1);
		date_c = date[0];
		if (date_c >= 'a' && date_c <= 'z') {
			cout << "Invalid date" << endl;
			return 0;
		}
		date_int = date[0] - '0';
		cout << date_int << endl;
	}
	else if (instruction == "ADD") {
		string date = code.substr(size_instruction + 1, 3);
		if ((date[0] >= 'a' && date[0] <= 'z') || (date[2] >= 'a' && date[2] <= 'z')) {
			cout << "Invalid date" << endl;
			return 0;
		}
		res = date[0] - '0' + date[2] - '0';
		cout << res << endl;
	}
	else if (instruction == "SUB") {
		string date = code.substr(size_instruction + 1, 3);
		if ((date[0] >= 'a' && date[0] <= 'z') || (date[2] >= 'a' && date[2] <= 'z')) {
			cout << "Invalid date" << endl;
			return 0;
		}
		res = date[0] - '0' - date[2] + '0';
		cout << res << endl;
	}
	else if (instruction == "MYLTPLY") {
		string date = code.substr(size_instruction + 1, 3);
		if ((date[0] >= 'a' && date[0] <= 'z') || (date[2] >= 'a' && date[2] <= 'z')) {
			cout << "Invalid date" << endl;
			return 0;
		}
		res = (date[0] - '0') * (date[2] - '0');
		cout << res << endl;
	}
	else {
		cout << "Invalid instruction" << endl;
	}

	return 0;
}