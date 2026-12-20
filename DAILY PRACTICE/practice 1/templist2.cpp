#include<iostream>
using namespace std;
const int LEN = 80;
class employee
{
private:
	char name[LEN];
	unsigned long number;
public:
	friend istream& operator >> (istream& s, employee& e);
	friend ostream& operator << (ostream& s, employee& e);

};
istream& operator >> (istream& s, employee& e)
{
	cout << "Enter the last name.";
	cin >> e.name;
	cout << "Enter number.";
	cin >> e.number;
	return s;
}
ostream& operator << (ostream& s, employee& e)
{
	cout << "Name " << e.name<<endl;
	cout << "Number " << e.number << endl;;
	return s;
 }
template<class T>
struct link
{
	T data;
	link* next;
};
template<class T>
class linklist
{
private:
	link<T>* first;
public:
	linklist()
	{
		first = NULL;
	}
	void additem(T d);
	void display();
};
template<class T>
void linklist<T>::additem(T d)
{
	link<T>* newlink = new link<T>;
	newlink->data = d;
	newlink->next = first;
	first = newlink;
}
template<class T>
void linklist<T>::display()
{
	link<T>* current = first;
	while (current != NULL)
	{
		cout << endl << current->data;
		current = current->next;
	}
}

int main()
{
	linklist<employee> lemp; // lemp is th eobject of class "linklist <employee>"
	employee emptemp;
	char ans;
	do
	{
		cin>> emptemp;
		lemp.additem(emptemp);
		cout << "add another (y/n)?";
		cin >> ans;
	} while (ans != 'n');
	lemp.display();
	cout << endl;
	return 0;
}
