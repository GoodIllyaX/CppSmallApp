#include "library.h"

void book_input(book& b)
{
	cout << "id: ";
	cin >> b.id;//1234\n
	cin.ignore();
	cout << "name: ";
	cin.getline(b.name, STR_LENGTH);
	cout << "author: ";
	cin.getline(b.author, STR_LENGTH);
	cout << "publisher: ";
	cin.getline(b.publisher, STR_LENGTH);
	cout << "genre: ";
	cin.getline(b.genre, STR_LENGTH);
	cout << "price: ";
	cin >> b.price;
	cin.ignore();
}

void book_output(const book& b) {
	cout << left << setw(10) << b.id;
	cout << setw(STR_LENGTH + 5) << b.name;
	cout << setw(STR_LENGTH + 5) << b.author;
	cout << setw(STR_LENGTH + 5) << b.publisher;
	cout << setw(STR_LENGTH + 5) << b.genre;
	cout << setw(15) << fixed << setprecision(2) << b.price << endl;
}

void books_output(const book* books, int length) {
	for (int i = 0; i < length; i++) {
		book_output(books[i]);
	}
}

void books_save(ofstream& out, const book* books, int length) {
	for (int i = 0; i < length; i++) {
		out.write((char*)(books + i), sizeof(book));
	}
}

void books_load(ifstream& in, book*& books, int& length) {

	in.seekg(0, ios_base::end);
	length = in.tellg()/sizeof(book);
	books = new book[length];
	in.seekg(0, ios_base::beg);
	in.read((char*)books, length * sizeof(book));

}

void book_push_back(book*& books, int& length, const book& b) {
	book* new_books = new book[length + 1];
	for (int i = 0; i < length; i++) {
		new_books[i] = books[i];
	}
	delete[] books;
	new_books[length] = b;
	length++;
	books = new_books;
}

void find_by_author(const book& books, int length, const char* const author) {
	for (int i = 0; i < length; i++) {
		if (strcmp(books[i].author, author) == 0)
			books_output;
	}
}
