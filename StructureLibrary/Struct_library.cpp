#include "library.h"

#include <iostream>
#include <fstream>

int main() {
	book current_book;
	book* library = nullptr;
	ofstream fout;
	int length = 0;
	int menu_item;
	char str[STR_LENGTH];

	do {
		cout << "1. Add book" << endl;
		cout << "2. Edit book" << endl;
		cout << "3. Show all books" << endl;
		cout << "4. Find by author" << endl;
		cout << "5. Find by name" << endl;
		cout << "6. Sort by author" << endl;
		cout << "7. Sort by name" << endl;
		cout << "8. Save data" << endl;
		cout << "9. Exit" << endl;

		cin >> menu_item;
		cin.ignore();
		switch (menu_item) {
		case 1:
			book_input(current_book);
			book_push_back(library, length, current_book);
			break;
		case 2:
			break;
		case 3:
			books_output(library, length);
			break;
		case 4:
			cout << "Enter author: ";
			cin.getline(str, STR_LENGTH);
			find_by_author(library, length, str);
		case 8:
			fout.open("library.bin");
			books_save(fout, library, length);
			fout.close();
		case 9:
			delete[] library;
			//library = nullptr;
			//length = 0;
			return 0;
		default:
			cerr << "unknown menu item" << endl;
			break;
		}
	} while (true);

	return 0;
}