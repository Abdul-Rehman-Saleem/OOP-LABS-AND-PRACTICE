//#include <iostream>
//using namespace std;
//
//class Person
//{
//protected:
//	char* name;
//public:
//	Person()
//	{
//		name = nullptr;
//		cout << "Person::CTOR\n";
//	}
//
//	Person(const Person& P)
//	{
//		cout << "Person::COPY CTOR\n";
//		int len = 0;
//		for (; P.name[len] != '\0'; len++)
//			;
//
//		this->name = new char[len + 1];
//		for (int i = 0; i < len + 1; i++)
//		{
//			this->name[i] = P.name[i];
//		}
//	}
//
//	Person(const char* name)
//	{
//		cout << "Person param::CTOR\n";
//		int len = 0;
//		for (; name[len] != '\0'; len++)
//			;
//		//allocating memory and copying text from param name
//		this->name = new char[len + 1];
//		for (int i = 0; i < len+1 ; i++)
//		{
//			this->name[i] = name[i];
//		}
//
//	}
//
//	virtual void displayData() = 0; //pure virtual
//
//	char* getName()
//	{
//		return name;
//	}
//
//
//	~Person()
//	{
//		if (name != nullptr)
//			delete[] name;
//		cout << "Person::DTOR\n";
//	}
//};
//
//class Student:public Person
//{
//private:
//	int rollID;
//public:
//	Student()
//	{
//		rollID = 0;
//		cout << "Student::CTOR\n";
//	}
//
//	Student(int rollID, const char* name):Person(name)
//	{
//		this->rollID = rollID;
//		cout << "Student param::CTOR\n";
//	}
//
//	Student(const Student& S):Person(S)
//	{
//		rollID = S.rollID;
//		cout << "student::COPY CTOR\n";
//	}
//
//	void displayData()
//	{
//		cout << "Student name is " << name << " and roll id is "<<rollID<< endl;
//	}
//
//	int getRollID()
//	{
//		return rollID;
//	}
//
//	~Student()
//	{
//		cout << "Student::DTOR\n";
//	}
//
//};
//
//
////Global Function made for Person and also works for Student
//void giveBenefit(Person& P)
//{
//	cout << "Person " << P.getName() << " gets benefit\n";
//}
//
//
//int main()
//{
//	//Person P("Ali");
//	Student S(101, "Omar");
//
//	Person* personPtr = &S;
//	personPtr->displayData();
//
//}