#include <iostream>

using namespace std;

void INIT_BORDER(string CODE, int *SIZE_CODE, size_t *SIZE_INSTURCTION) {
	for (int i = 0; i < CODE.length(); i++) {
		*SIZE_CODE = *SIZE_CODE + 1;
	}
	for (int i = 0; CODE[i] != ' '; i++) {
		*SIZE_INSTURCTION = *SIZE_INSTURCTION + 1;
	}
}

int main(void) {

	string CODE = "ADD 24 52";
	string INSTRUCTION;
	string DATE;

	int			SIZE_CODE				= 0;
	int			SIZE_ARG				= 0;
	size_t		SIZE_INSTURCTION		= 0;
	size_t		SPACE_POS				= 0;

	int			NUMERAL_DATE			= 0;
	int			NUMERAL_UNIT_OF_DATE	= 0;

	int			RESULT = 0;

	SPACE_POS = CODE.find(' ') + 1;

	INIT_BORDER(CODE, &SIZE_CODE, &SIZE_INSTURCTION);

	SIZE_ARG = SIZE_CODE - SPACE_POS;
	
	INSTRUCTION = CODE.substr(0, SIZE_INSTURCTION);
	if (INSTRUCTION == "PRINT") 
	{
		DATE = CODE.substr(SPACE_POS, SIZE_ARG);

		for (int i = SIZE_ARG, j = 0; i > 0 && j < SIZE_ARG; i--, j++) {
			NUMERAL_UNIT_OF_DATE = DATE[j] - '0';
			NUMERAL_DATE = NUMERAL_UNIT_OF_DATE * pow(10, i - 1);
			RESULT = RESULT + NUMERAL_DATE;
		}
		cout << RESULT;
	}

	else if (INSTRUCTION == "ADD") {
		DATE = CODE.substr(SPACE_POS, SIZE_ARG);
		SPACE_POS = DATE.find(' ') + 1;
		for (int i = SPACE_POS; i < SIZE_ARG; i++) {
			cout << DATE[i];
		}
	}
	else {
		cout << "INVALID INSTRUCTION" << endl;
	}


	return 0;
}
















/*
	typedef struct Argument {	
	int count;
	int size_date;
	int size_argument_date;
	};

	Argument arg;
	string					code = "PRINT 6;";
	uint16_t				date_int[8];
	int						size_instruction = 0;
	int						sd = arg.size_date = 0;
	size_t					size_argu_date = 0;
	size_t					size_date = 0;
	char					date_c;
	int						res = 0;

	if (code.empty()) {
		cout << "Empty code" << endl;
		return 0;
	}

	#define INVALID_DATE (date[0] >= 'a' && date[0] <= 'z') || (date[2] >= 'a' && date[2] <= 'z')

	INIT_CODE(code, &size_instruction, &sd);

	string instruction = code.substr(0, size_instruction);

	if (instruction == "PRINT") {
		string date = code.substr(size_instruction + 1, sd);
		date_c = date[0];

		if (date_c >= 'a' && date_c <= 'z') {
			cout << "Invalid date" << endl;
			return 0;
		}

		for (int i = 0; i < sd; i++) {
			date_int[i];
			cout << date_int[i] - '0';
		}
	}
	else if (instruction == "ADD") {
		string date = code.substr(size_instruction + 1, size_date);

		cout << res << endl;
	}


	else if (instruction == "SUB") {
		string date = code.substr(size_instruction + 1, size_date);

		if (INVALID_DATE) {
			cout << "Invalid date" << endl;
			return 0;
		}

		res = date[0] - '0' - date[2] + '0';
		cout << res << endl;
	}
	else if (instruction == "MULT") {
		string date = code.substr(size_instruction + 1, size_date);

		if (INVALID_DATE) {
			cout << "Invalid date" << endl;
			return 0;
		}

		res = (date[0] - '0') * (date[2] - '0');
		cout << res << endl;
	}
	else if (instruction == "DIVI") {
		string date = code.substr(size_instruction + 1, size_date);

		if (INVALID_DATE) {
			cout << "Invalid date" << endl;
			return 0;
		}

		res = (date[0] - '0') / (date[2] - '0');
		cout << res << endl;
	}
	else {
		cout << "Invalid instruction" << endl;
	}

	return 0;
}
*/