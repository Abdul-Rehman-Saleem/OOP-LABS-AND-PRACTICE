#include<iostream>
using namespace std;
//template<class atype>
//int find(atype* array, atype value, int size)
//{
//	for (int i = 0;i < size;i++)
//	{
//		if (array[i] == value)
//		{
//			return i;
//		}
//		
//	}
//	return -1;
//}

// More than one template argument

template<class atype, class btype>
int find(atype* array, atype value, btype size)
{
	for (btype i = 0;i < size;i++)
		{
		  if (array[i] == value)
			{
					return i;
			}
				
		}
	return static_cast<btype>(-1);
}
char chArr[] = { 1,3,5,7,9 };
char ch = 5;
int intArr[] = { 1,2,3,4,5 };
int intV = 2;
long lonArr[] = { 1L, 3L, 5L, 9L, 11L, 13L };
long lo = 11L;
double dubArr[] = { 1.0, 3.0, 5.0, 9.0, 11.0, 13.0 };
double db = 4.0;
int main()
{
	cout << "\n 5 in chrArray : index = " << find(chArr, ch, sizeof(chArr)/sizeof(chArr[0]));
	cout << "\n 6 in intArray : index = " << find(intArr, intV, sizeof(intArr)/sizeof(intArr[0]));
	cout << "\n11 in lonArray : index = " << find(lonArr, lo, sizeof(lonArr)/sizeof(lonArr[0]));
	cout << "\n 4 in dubArray : index = " << find(dubArr, db, sizeof(dubArr)/sizeof(dubArr[0]));
	cout << endl;
	return 0;
}