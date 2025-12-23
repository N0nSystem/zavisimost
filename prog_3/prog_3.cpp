#include <vector>
#include <list>
#include <forward_list>
#include <array>
#include <deque>
#include <set>
#include <iostream>
#include <map>
#include <string>
#include <fstream>

int read_filee() {
	std::fstream file;
	file.open("file.txt", std::ios::in);

	if (!file.is_open()) {
		std::cout << "Ошибка:: файл не удалось открыть." << std::endl;
		return 404;
	}

	std::string content;
	while (std::getline(file, content)) {
		std::cout << content << std::endl;
	}

	file.close();
}
int otmetka() {

	std::fstream file;
	file.open("file.txt", std::ios::app);
	if (!file.is_open()) {
		std::cerr << "Не удалось создать файл!" << std::endl;
		return 1;
	}

	std::cout << "вы продержались ? " << std::endl <<
		"1 - да\n0 - нет" << std::endl;
	int a;
	std::cin >> a;
	/*
	если продержался - 1
	не продержался - 0
	*/
	if (a == 1) {
		file << 1 << std::endl;
	}
	else if (a == 0) {
		file << 0 << std::endl;
	}
	else {
		return 1;
	}
	return 1000;
}
int main() {
	setlocale(LC_ALL, "ru_RU");
	std::cout << "Привет! эта программа поможет (наверно) вылечится от зависимости\n" <<
		"программа сделана в развлекательных целях и не несет ответственности за ваше лечение\n" << std::endl;

	

	std::cout << "выберете действие:" << std::endl <<
		"      1 - отметить день" << std::endl;
	int* f = new int;
	std::cin >> *f;
	if (*f == 1) {
		while (otmetka() == 1);
	}
	delete f;
	
}
