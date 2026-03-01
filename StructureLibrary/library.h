#pragma once
#include<iostream>
#include<iomanip>
#include<fstream>
using namespace std;

const int STR_LENGTH = 20;

struct book {
	int id = int();
	char name[STR_LENGTH] = "";
	char author[STR_LENGTH] = "";
	char publisher[STR_LENGTH] = "";
	char genre[STR_LENGTH] = "";
	double price = double();
};

void book_input(book& b);

void book_output(const book& b);
void books_output(const book* books, int length);
void books_save(ofstream& out, const book* books, int length);
void books_load(ifstream& in, book*& books, int& length);


void book_push_back(book*& books, int& length, const book& b);

void find_by_author(const book& books, int length, const char* const author);