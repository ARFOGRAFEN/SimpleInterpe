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
