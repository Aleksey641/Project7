#include <stdio.h>
#include <stdlib.h>

void foo(int n, int o, int c, char* s) {
	if (n == o && n == c) {
		printf("%s\n", s);
		return;
	}
	if (n > o) {
		s[o + c] = '(';
		foo(n, o + 1, c, s);
	}
	if (o > c) {
		s[o + c] = ')';
		foo(n, o, c + 1, s);
	}
}

int main() {
	int n;

	printf("Enter number: ");

	if (scanf("%d", &n) != 1 || n <= 0) {
		printf("Error! \n");
		return 1;
	}
	char* s = (char*)malloc(2 * n + 1);
	if (s == NULL) {
		printf("Memmory error! \n");
		return 1;
	}
	s[2 * n] = '\0';
	foo(n, 0, 0, s);

	free(s);
	return 0;
}