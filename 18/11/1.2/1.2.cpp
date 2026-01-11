#include <iostream>

using namespace std;

int MinElemOf(int n, int first, ...)
{
	int* p = &first;
	int minElem = *p;
	for (int i = 0; i < n; i++) {
		p++;
		if (minElem > *p) {
			minElem = *p;
		}
	}

	return minElem;
}


void main()
{
	cout << MinElemOf(6, 4, 5, 1, 2, 3, 0) << endl;
}

