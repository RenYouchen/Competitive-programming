#include <stdio.h>

int main() {
	enum Color { RED, GREEN, BLUE };
	Color myColor = GREEN;

	printf("My color is: %d\n", myColor);

	return 0;
}

