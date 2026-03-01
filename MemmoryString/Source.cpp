#include <iostream>
#include <iomanip>
#include <cstring>

using namespace std;

void getline(char*& str, char delimetr = '\n');
int mystrcmp(const char* str1, const char* str2);
int StringToNumber(const char* str);
void UpperCase();

int main() {

	// 1
	/*char* string;

	cout << "Enter string: ";
	getline(string);
	cout << string << "\n";
	delete[] string;*/

	// 2
	/*char* string1, * string2;
	cout << "Enter first string: ";
	getline(string1);

	cout << "Enter second string: ";
	getline(string2);

	int CmpRes = mystrcmp(string1, string2);

	if (CmpRes == -1)
		cout << string1 << " < " << string2 << "\n";
	else if(CmpRes == 1)
		cout << string1 << " > " << string2 << "\n";
	else
		cout << string1 << " = " << string2 << "\n";*/

	// 3
	/*char* StrNumber;
	cout << "Enter string number: ";
	getline(StrNumber);

	cout << StringToNumber(StrNumber);*/

	// 4
	char* string;
	cout << "Enter string number: ";
	getline(string);

	UpperCase();

	return 0;
}

void getline(char*& str, char delimetr) {

	int length;
	char symbol;


	cin >> symbol;
	length = cin.rdbuf()->in_avail() + 1;
	str = new char[length];
	str[0] = symbol;
	cin.getline(str+1, length - 1, delimetr);

}

int mystrcmp(const char* str1, const char* str2) {
	for (int i = 0; i < strlen(str1) && i < strlen(str2); i++) {
		if (str1[i] < str2[2]) 
			return -1;
		else if (str1[i] > str2[i])
			return +1;
	}
	if (strlen(str1) == strlen(str2))
		return 0;
	else if (strlen(str1) > strlen(str2))
		return +1;
	else
		return -1;
}

int StringToNumber(const char* str) {
	int number = str[0] - '0';
	for (int i = 1; str[i] != '\0'; i++) {
		number = number * 10 + (str[i] - '0');
	}
	return number;
}

void UpperCase() {
	for (char str; (str = cin.get()) != '@'; cout << str)
		if (isalpha(str))
			str ^= 0x20;
}
