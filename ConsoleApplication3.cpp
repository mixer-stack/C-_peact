#include <iostream>
using namespace std;
void printP(int w,int h)
{
	for (int i = 0; i < w; i++)
	{
		cout << "* ";
	}
	cout << "\n";
	for (int i = 0; i < h-2; i++)
	{
		cout << "* ";
		for (int j = 0; j < w-2; j++)
		{
			cout << "  ";
		}
		cout << "*\n";
	}
	for (int i = 0; i < w; i++)
	{
		cout << "* ";
	}

}
int fact(int n)
{
	int ex = 1;
	for (int i = 1; i <= n; i++)
	{
		ex = ex * i;
	}
	return ex;
}
int prost(int m)
{
	if ((m % 2 == 0 || m % 3 == 0 || m % 5 == 0 || m % 7 == 0) && (m != 2 && m != 3 && m != 5 && m != 7)) {
		cout << "Ne proste chislo \n";
		return 0;
	}
	else {
		cout << "Proste chislo \n";
		return 1;
	}

}
int kub(int a)
{
	return a * a * a;
}
int bigger(int a, int b)
{
	if (a > b)
		return a;
	else
		return b;
}
bool ispos(int x)
{
	if (x >= 0)
		return true;
	else
		return false;
}
void minmax(int arr[],int SIZE )
{
	int min = arr[0];
	int max = arr[0];
	int ind1 = 0, ind2 = 0;
	for (int i = 0; i < SIZE; i++)
	{
		if (arr[i] < min) {
			min = arr[i];
			ind1 = i;
		}
		if (arr[i] > max) {
			max = arr[i];
			ind2 = i;
		}
	}
	cout << "Min: " << min << "\n";
	cout << "MinIndex: " << ind1 << "\n";
	cout << "Max: " << max << "\n";
	cout << "MaxIndex: " << ind2 << "\n";
}
void rev(int arr[], int SIZE)
{
	int* revarr = new int[SIZE];
	for (int i = 0; i < SIZE; i++)
	{
		revarr[i] = arr[SIZE - 1 - i];
	}
	for (int i = 0; i < SIZE; i++)
	{
		cout << revarr[i] << " ";
	}
}
int kilk_prost(int arr[], int SIZE)
{
	int count = 0;
	for (int i = 0; i < SIZE; i++)
	{
		if (prost(arr[i]) == 1)
		{
			count += 1;
		}
	}
	return count;
}
int main()
{
//1
	printP(6, 7);
//2
	cout << "\n" << fact(5) << "\n";
//3
	prost(13);
//4
	cout << "\n" << kub(4) << "\n";
//5
	cout << bigger(30, 20) << " is bigger \n";
//6
	cout << ispos(-123);
//7
	minmax(new int[5] { 3, 5, 7, 2, 9 }, 5);
//8
	rev(new int[5] { 1, 2, 3, 4, 5 }, 5);
//9
	cout << kilk_prost(new int[5] { 1, 2, 3, 4, 5 }, 5);
}
