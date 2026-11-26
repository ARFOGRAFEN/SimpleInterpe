#include <iostream>
#include <string>
#include <vector>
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

	string CODE = "ADD 100 50";
	string INSTRUCTION;
	string DATE;

	string ARG;
	vector<string> ARGS;

	int			SIZE_CODE							= 0;
	int			SIZE_ARG							= 0;
	size_t		SIZE_INSTURCTION					= 0;
	size_t		SPACE_POS_INSTRUCTION				= 0;
	size_t		SPACE_POS_DATE						= 0;

	int			NUMERAL_DATE						= 0;
	int			NUMERAL_UNIT_OF_DATE				= 0;

	int			RESULT = 0;

	int ARG1_COUNT = 0;
	int ARG2_COUNT = 0;


	SPACE_POS_INSTRUCTION = CODE.find(' ') + 1;

	INIT_BORDER(CODE, &SIZE_CODE, &SIZE_INSTURCTION);

	SIZE_ARG = SIZE_CODE - SPACE_POS_INSTRUCTION;

	INSTRUCTION = CODE.substr(0, SIZE_INSTURCTION);		
	if (INSTRUCTION == "PRINT") 
	{
		DATE = CODE.substr(SPACE_POS_INSTRUCTION, SIZE_ARG);
		ARGS.push_back(DATE);
		for (int i = 0; i < ARGS.size(); i++) {
			cout << ARGS[i];
		}
	}


	else if (INSTRUCTION == "ADD") {
		DATE = CODE.substr(SPACE_POS_INSTRUCTION, SIZE_ARG);
		SPACE_POS_DATE = DATE.find(' ');

		ARG1_COUNT = SPACE_POS_DATE;
		ARG = DATE.substr(0, SPACE_POS_DATE);

		ARGS.push_back(ARG);

		ARG2_COUNT = (SIZE_ARG - 1) - SPACE_POS_DATE;
		ARG = DATE.substr(SPACE_POS_DATE + 1, SIZE_ARG);

		ARGS.push_back(ARG);

		for (int i = 0; i < ARGS.size(); i++) {
			NUMERAL_UNIT_OF_DATE = stoi(ARGS[i]);
			RESULT = RESULT + NUMERAL_UNIT_OF_DATE;
		}
		cout << RESULT;
	}

	else {
		cout << "INVALID INSTRUCTION" << endl;
	}


	return 0;
}
