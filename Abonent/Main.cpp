#include <iostream>
#include "Abonent.h"
using namespace std;

class PhoneBook
{
    Abonent** abonents; // array of pointers on the abonents
    int size; // sizee

public:
    PhoneBook()
    {
        abonents=nullptr;
        size = 0;
    }

    PhoneBook(Abonent* someone)
    {
		abonents = new Abonent * [1]; // array of 1 pointer to 1 Abonent. 
        abonents[0] = someone; 
        size = 1;
    }

    ~PhoneBook()
    {
        for (int i = 0; i < size; ++i)
        {
            delete abonents[i]; // delete each ptr and then array;
        }
        delete[] abonents;
    }

    int GetSize() 
    { 
        return size; 
    }
	void SetSize(int _size)
	{
        if (_size <= 0)
        {
			cout << "you are invalid, due to <=0\n";
			return;
        }
        size = _size;
	}

    void AddAbonent(const char* n, const char* s, const char* p, const char* hn, const char* wn, const char* pn, const char* ai)
    {
             // i create new abbonent
            Abonent* a = new Abonent(n, s, p, hn, wn, pn, ai);
            
            // create new array of ptr to the new abbonent
            Abonent** nw = new Abonent * [size + 1];
        
            // copy ptrs from old array to the new 
            for (int i = 0; i < size; ++i)
                 {
                     nw[i] = abonents[i];
                 }
            // last ptr is our abonent that we add
            nw[size] = a;
			// delete old array of ptrs
            delete[] abonents;
            
            // our addres we do on the new array (perenapravlenie)
            abonents = nw;
            ++size;
    }

    void ShowAllAbonents()
    {
        if (size == 0)
        {
            cout << "Empty.\n";
            return;
        }
        for (int i = 0; i < size; ++i)
        {
            cout << "Abonent " << (i + 1) << ":\n";
            (*abonents[i]).Print();   // unnamed and print
            cout << "***************************\n";
        }
    }

	// delete abonent about index.
    void DeleteAbonent(int index)
    {
        if (index < 0 || index >= size) 
        { 
            cout << "Invalid index!\n";
        }
        delete abonents[index];

		// create array -1 size and like add
        Abonent** nw = new Abonent * [size - 1];
        for (int i = 0, j = 0; i < size; ++i)
            if (i != index)
            {
                nw[j++] = abonents[i];
            }
        delete[] abonents;
        abonents = nw;
        --size;
    }


    int FindBySurname(const char* srnm)
    {
        for (int i = 0; i < size; ++i)
        {
            if ((*abonents[i]).CompareSurname(srnm) == 0) // сравнение фамилии
            {
                return i;
            }
        }
        return -1;
    }

    void PrintThis(int index)
    {
        if (index < 0 || index >= size)
        {
            cout << "Invalid index!\n";
            return;
        }
        (*abonents[index]).Print();
    }

};

int main()
{
    PhoneBook list;

    list.AddAbonent("Ivan", "Ivanov", "Ivanovich",
        "000-000-000", "111-111-111", "222-222-222",
        "friend from school");

    list.AddAbonent("Petr", "Petrov", "Petrovich",
        "333-333-333", "444-444-444", "555-555-55",
        "friend from university");

    list.ShowAllAbonents();
	list.DeleteAbonent(0);
	list.ShowAllAbonents();

    int index = list.FindBySurname("Petrov");
    if (index >= 0)
    {
        cout << "\nFound:\n";
        list.PrintThis(index);
    }
    else
    {
        cout << "\nNot found\n";
    }

	return 0;
}