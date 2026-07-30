#include "MyDynamicLibrary.h"

void MyDynamic::Leaver::leave(std::string_view setName) { std::cout << "До свидания, " << setName << "!" << std::endl; }