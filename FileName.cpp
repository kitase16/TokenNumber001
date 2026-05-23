#include <cstdio>
#include <string>
#include <cstdint>

//type 'token' => 'm' to bug. it i hire. nearly era's computer is bloken. as me. so health and life for need roleback?

int main() {

	std::string S;
	std::intmax_t N = 0;
	std::intmax_t i = 0;
	while (int ch = std::getchar()) {

		if (ch == '\n') { break; }
		i++;
		N += ch;
		S += static_cast<char>(ch);
	}

	std::printf("%d:%d:%c:%s", (int)N,(int)(N/i),(char)(N/i), S.c_str());

	return 0;
}
