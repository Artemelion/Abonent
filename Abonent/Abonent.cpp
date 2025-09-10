#include "Abonent.h"
#include <iostream>
using namespace std; 

Abonent::Abonent()
{
	name = surname = patronymic = home_number = work_number = phone_number = additional_information = nullptr;
}
Abonent::Abonent(const char* n, const char* s, const char* p, const char* hn, const char* wn, const char* pn, const char* ai)
{
	name = new char[strlen(n) + 1];
	strcpy_s(name, strlen(n) + 1, n);

	surname = new char[strlen(s) + 1];
	strcpy_s(surname, strlen(s) + 1, s);

	patronymic = new char[strlen(p) + 1];
	strcpy_s(patronymic, strlen(p) + 1, p);

	home_number = new char[strlen(hn) + 1];
	strcpy_s(home_number, strlen(hn) + 1, hn);

	work_number = new char[strlen(wn) + 1];
	strcpy_s(work_number, strlen(wn) + 1, wn);

	phone_number = new char[strlen(pn) + 1];
	strcpy_s(phone_number, strlen(pn) + 1, pn);

	additional_information = new char[strlen(ai) + 1];
	strcpy_s(additional_information, strlen(ai) + 1, ai);
}
Abonent::~Abonent()
{
	delete[] name;
	delete[] surname;
	delete[] patronymic;
	delete[] home_number;
	delete[] work_number;
	delete[] phone_number;
	delete[] additional_information;
}

int Abonent::CompareSurname(const char* srnm)
{
	if (surname == nullptr || srnm == nullptr)
	{
		return -1;
	}
	return strcmp(surname, srnm);
}


void Abonent::Init()
{
	char buffer[400];
	cout << "Enter name: ";
	cin.getline(buffer, 50);
	SetName(buffer);
	cout << "Enter surname: ";
	cin.getline(buffer, 50);
	SetSurname(buffer);
	cout << "Enter patronymic: ";
	cin.getline(buffer, 50);
	SetPatronymic(buffer);
	cout << "Enter home number: ";
	cin.getline(buffer, 50);
	SetHomeNumber(buffer);
	cout << "Enter work number: ";
	cin.getline(buffer, 50);
	SetWorkNumber(buffer);
	cout << "Enter phone number: ";
	cin.getline(buffer, 50);
	SetPhoneNumber(buffer);
	cout << "Enter additional information: ";
	cin.getline(buffer, 100);
	SetAdditionalInformation(buffer);

}
void Abonent::Init(const char* n, const char* s, const char* p, const char* hn, const char* wn, const char* pn, const char* ai)
{
	SetName(n);
	SetSurname(s);
	SetPatronymic(p);
	SetHomeNumber(hn);
	SetWorkNumber(wn);
	SetPhoneNumber(pn);
	SetAdditionalInformation(ai);
}

// for the 1 abonent, not for the phonebook
void Abonent::Print()
{
	cout << "Name: " << name <<
		"\tSurname: " << surname <<
		"\tPatronymic: " << patronymic <<
		"\nHome number: " << home_number <<
		"\nWork number: " << work_number <<
		"\nPhone number: " << phone_number <<
		"\nAdditional information: " << additional_information << endl;
}

void Abonent::GetName()
{
	if (name != nullptr)
	{
		cout << name << endl;
	}
	else
	{
		cout << "No name" << endl;
	}
}
void Abonent::GetSurname()
{
	if (surname != nullptr)
	{
		cout << surname << endl;
	}
	else
	{
		cout << "No surname" << endl;
	}
}
void Abonent::GetPatronymic()
{
	if (patronymic != nullptr)
	{
		cout << patronymic << endl;
	}
	else
	{
		cout << "No patronymic" << endl;
	}
}
void Abonent::GetHomeNumber()
{
	if (home_number != nullptr)
	{
		cout << home_number << endl;
	}
	else
	{
		cout << "No home number" << endl;
	}
}
void Abonent::GetWorkNumber()
{
	if (work_number != nullptr)
	{
		cout << work_number << endl;
	}
	else
	{
		cout << "No work number" << endl;
	}
}
void Abonent::GetPhoneNumber()
{
	if (phone_number != nullptr)
	{
		cout << phone_number << endl;
	}
	else
	{
		cout << "No phone number" << endl;
	}
}
void Abonent::GetAdditionalInformation()
{
	if (additional_information != nullptr)
	{
		cout << additional_information << endl;
	}
	else
	{
		cout << "No additional information" << endl;
	}
}

void Abonent::SetName(const char* n)
{
	if (name != nullptr)
	{
		delete[] name;
	}
	name = new char[strlen(n) + 1];
	strcpy_s(name, strlen(n) + 1, n);
}
void Abonent::SetSurname(const char* s)
{
	if (surname != nullptr)
	{
		delete[] surname;
	}
	surname = new char[strlen(s) + 1];
	strcpy_s(surname, strlen(s) + 1, s);
}
void Abonent::SetPatronymic(const char* p)
{
	if (patronymic != nullptr)
	{
		delete[] patronymic;
	}
	patronymic = new char[strlen(p) + 1];
	strcpy_s(patronymic, strlen(p) + 1, p);
}
void Abonent::SetHomeNumber(const char* hn)
{
	if (home_number != nullptr)
	{
		delete[] home_number;
	}
	home_number = new char[strlen(hn) + 1];
	strcpy_s(home_number, strlen(hn) + 1, hn);
}
void Abonent::SetWorkNumber(const char* wn)
{
	if (work_number != nullptr)
	{
		delete[] work_number;
	}
	work_number = new char[strlen(wn) + 1];
	strcpy_s(work_number, strlen(wn) + 1, wn);
}
void Abonent::SetPhoneNumber(const char* pn)
{
	if (phone_number != nullptr)
	{
		delete[] phone_number;
	}
	phone_number = new char[strlen(pn) + 1];
	strcpy_s(phone_number, strlen(pn) + 1, pn);
}
void Abonent::SetAdditionalInformation(const char* ai)
{
	if (additional_information != nullptr)
	{
		delete[] additional_information;
	}
	additional_information = new char[strlen(ai) + 1];
	strcpy_s(additional_information, strlen(ai) + 1, ai);
}
