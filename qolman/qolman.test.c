#include <test.internal.h>
#include <stdlib.h>


int main() {
	setenv("TZ", "Asia/Tehran", 1); // To get predictable times in systems with diffrent time zones

	bool success = 1;
	return !success;
}

