// EXP 8 B: sum of series having 5 terms
#include <iostream>
using namespace std;

class SeriesSum
{
private:
    int* series;
    int terms;
    int sum;

public:
    SeriesSum()    // Default constructor
	{
        series = NULL;
        terms = 0;
        sum = 0;
    }
    
    SeriesSum(int arr[], int n)   // Parameterized constructor that takes an array of numbers
	{
        terms = n;
        series = new int[terms];
        for (int i = 0; i < terms; i++)
		{
            series[i] = arr[i];
        }
        calculateSum();
    }
    
    void calculateSum()        // Function to calculate the sum of the series
	{
        sum = 0;
        for (int i = 0; i < terms; i++)
		{
            sum += series[i];
        }
    }

    void displaySum()
	{
        cout << "Sum of the series: " << sum << endl;
    }
};

int main()
{
    int n, i;
    cout<<"Enter the number of terms you want in the series= ";
    cin>>n;
    int* seriesArray = new int[n];
    cout << "Enter the elements of the series: ";
    for (i=0; i<n; i++)
	{
        cin>>seriesArray[i];
    }

    SeriesSum series(seriesArray, n);
    series.displaySum();
    
    return 0;
}





