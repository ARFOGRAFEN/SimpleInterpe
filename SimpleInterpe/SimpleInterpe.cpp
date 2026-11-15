#include <iostream>


using namespace std;

int main(void) {

	/*Instruction
		PRINT A;
		ADD A B;
		SUB A B;
		MYLTPLY A B;
	*/

	string					code = "SUB 8 4;";
	uint16_t				date_int = 0;
	size_t					size_instruction = 0;
	size_t					size_date = 0;
	char					date_c;
	int						res = 0;

	if (code.empty()) {
		cout << "Empty code" << endl;
		return 0;
	}

	#define CHECK_INVALID_DATE (date[0] >= 'a' && date[0] <= 'z') || (date[2] >= 'a' && date[2] <= 'z')

	for (int i = 0; code[i] != ' '; i++) {
		size_instruction = size_instruction + 1;
	}
	for (int i = size_instruction + 1; code[i] != ';'; i++) {
		size_date = size_date + 1;
	}
	string	instruction = code.substr(0, size_instruction);

	if (instruction == "PRINT") {
		string date = code.substr(size_instruction + 1, size_date);
		date_c = date[0];
		if (date_c >= 'a' && date_c <= 'z') {
			cout << "Invalid date" << endl;
			return 0;
		}
		date_int = date[0] - '0';
		cout << date_int << endl;
	}
	else if (instruction == "ADD") {
		string date = code.substr(size_instruction + 1, size_date);

		if (CHECK_INVALID_DATE) {
			cout << "Invalid date" << endl;
			return 0;
		}

		res = date[0] - '0' + date[2] - '0';
		cout << res << endl;
	}
	else if (instruction == "SUB") {
		string date = code.substr(size_instruction + 1, size_date);

		if (CHECK_INVALID_DATE) {
			cout << "Invalid date" << endl;
			return 0;
		}

		res = date[0] - '0' - date[2] + '0';
		cout << res << endl;
	}
	else if (instruction == "MYLTPLY") {
		string date = code.substr(size_instruction + 1, size_date);

		if (CHECK_INVALID_DATE) {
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