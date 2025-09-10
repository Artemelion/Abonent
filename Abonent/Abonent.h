#pragma once

class Abonent
{
	char* name;
	char* surname;
	char* patronymic;
	char* home_number;
	char* work_number;
	char* phone_number;
	char* additional_information;

public:
	Abonent();
	Abonent(const char* n, const char* s, const char* p, const char* hn, const char* wn, const char* pn, const char * ai);
	~Abonent();

	void Init();
	void Init(const char* n, const char* s, const char* p, const char* hn, const char* wn, const char* pn, const char* ai);
	void Print();
	int CompareSurname(const char* srnm);

	void GetName();
	void GetSurname();
	void GetPatronymic();
	void GetHomeNumber();
	void GetWorkNumber();
	void GetPhoneNumber();
	void GetAdditionalInformation();

	void SetName(const char* n);
	void SetSurname(const char* s);
	void SetPatronymic(const char* p);
	void SetHomeNumber(const char* hn);
	void SetWorkNumber(const char* wn);
	void SetPhoneNumber(const char* pn);
	void SetAdditionalInformation(const char* ai);
	
};

