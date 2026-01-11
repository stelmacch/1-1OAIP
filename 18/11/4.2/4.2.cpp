#include <iostream>

using namespace std;

int MaxElemOf(int n,int first, ...)
{
	int* p = &first;
	int maxElem = *p;
	for (int i = 0; i < n; i++) {
		p++;
		if (maxElem < *p) {
			maxElem = *p;
		}
	}

	return maxElem;
}


void main()
{
	cout << MaxElemOf(6, 4, 5, 1, 2, 3, 0) <<endl;
}

