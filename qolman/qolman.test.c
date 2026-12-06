#include <test.internal.h>
#include <stdlib.h>

extern bool test_qolman_level();
extern bool test_qolman_record();
extern bool test_qolman_formatter();
extern bool test_qolman_handler();
extern bool test_qolman_manager();

int main() {
	setenv("TZ", "Asia/Tehran", 1); // To get predictable times in systems with diffrent time zones

	bool success = 1;
	success &= test_qolman_level();
	success &= test_qolman_record();
	success &= test_qolman_formatter();
	success &= test_qolman_handler();
	success &= test_qolman_manager();
	return !success;
}

