#include <iostream>
#include <vector>
using namespace std;

vector<int> Hash(int a1[],int a2[],int s1,int s2);
bool isSorted(int array[], int size);

int main()
{
	/* Is Sorted an Array? */
	/*
	int size,number;

	cout << "Please enter size of array : ";
	cin >> size;
	vector<int> numbers(size);
	//I used vectors because you can't create empty arrays in C++.

	for(int i = 0;i < size;i++)
	{
		cout << (i + 1) << ". number : ";
		cin >> number;
		numbers[i] = number;
	}

	
	if (isSorted(numbers.data(), size))
	{
		cout << "Your array is sorted.";
	}

	else
	{
		cout << "Your array is not sorted.";
	}
	*/


	/* Same Numbers? */
	/*
	int s1,s2,number;

	cout << "Please enter size of 1.array : ";
	cin >> s1;
	vector<int> array1(s1);

	for (int i = 0;i < s1;i++)
	{
		cout << (i + 1) << ". number : ";
		cin >> number;
		array1[i] = number;
	}

	cout << "-------------------------\n";

	cout << "Please enter size of 2.array : ";
	cin >> s2;
	vector<int> array2(s2);

	for (int i = 0;i < s2;i++)
	{
		cout << (i + 1) << ". number : ";
		cin >> number;
		array2[i] = number;
	}

	vector<int> result = Hash(array1.data(), array2.data(), s1, s2);

	cout << "Same numbers : ";
	for (int num : result)
	{
		cout << num << " | ";
	}
	cout << "\n";
	*/

}


bool isSorted(int array[], int size)
{
	bool sorted = true;

	for (int i = 0;i < size - 1;i++)
	{
		if (array[i] > array[i + 1])
		{
			sorted = false;
		}
	}

	return sorted;
}


vector<int> Hash(int a1[],int a2[],int s1,int s2)
{
	vector<int> numbers;

	for (int i = 0; i < s1; ++i)
	{
		for (int j = 0; j < s2; ++j)
		{
			// Used Copilot
			if (a1[i] == a2[j])
			{
				if (find(numbers.begin(), numbers.end(), a1[i]) == numbers.end())
					numbers.push_back(a1[i]);
			}
			
			else if (a1[i] % 10 == a2[j] || a1[i] % 10 == a2[j] % 10)
			{
				int val = a1[i] % 10;
				if (find(numbers.begin(), numbers.end(), val) == numbers.end())
					numbers.push_back(val);
			}
			// Used Copilot
		}
	}

	return numbers;
}