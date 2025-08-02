

#include <iostream>
using namespace std;
int main()
{
	int num, i = 1;
	float sum = 0;
	cout << "enter a num:";
	cin >> num;
	for (i = 1; i <= num; i++) {
		cout << "1/" << i << endl;
		sum += 1.0 / i;
		
	}
	cout << "sum is :" << sum << endl;
	return 0;
}

