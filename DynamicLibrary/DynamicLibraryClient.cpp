#include "MyDynamicLibrary.h"

int main() {

	setlocale(LC_CTYPE, "RU.UTF-8");
	std::cout << "Введите имя: ";
	std::string name;
	std::cin >> name;
	MyDynamic::Leaver::leave(name);

	return 0;
}