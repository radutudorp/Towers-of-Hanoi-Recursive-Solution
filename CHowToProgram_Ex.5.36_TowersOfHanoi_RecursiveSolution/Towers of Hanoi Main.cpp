// C How To Program 9e, Ex.5.36, Towers of Hanoi - Recursive Solution
#define _CRT_SECURE_NO_WARNINGS // ignores printf/scanf warnings in Visual Studio
#include <stdio.h> // includes standard input/output header (for prinf/scanf functions)
#include <iostream> // for system("pause"); /waiting for the user to press any key to continue
using namespace std;

void moveDisks(int numberOfDisks, char sourcePeg, char auxiliaryPeg, char targetPeg);

int main(void) {
	char sourcePeg = 'A'; // source peg
	char auxiliaryPeg = 'B'; // auxiliary peg
	char targetPeg = 'C'; // target peg
	int numberOfDisks = 0; // number of disks

	printf("%s\a", "Enter number of disks: ");
	scanf("%d", &numberOfDisks);
	puts("");

	printf("%s\n\n", "The sequence of moves involved in the Tower of Hanoi are:");
	moveDisks(numberOfDisks, sourcePeg, auxiliaryPeg, targetPeg);

	printf("\n\a");
	system("pause");
}

void moveDisks(int numberOfDisks, char sourcePeg, char auxiliaryPeg, char targetPeg) {
	if (numberOfDisks == 1) {
		printf("Move disk %d from peg %c to peg %c\n", numberOfDisks, sourcePeg, targetPeg);
		return;
	}
	moveDisks(numberOfDisks - 1, sourcePeg, targetPeg, auxiliaryPeg);
	printf("Move disk %d from peg %c to peg %c\n", numberOfDisks, sourcePeg, targetPeg);
	moveDisks(numberOfDisks - 1, auxiliaryPeg, sourcePeg, targetPeg);
}