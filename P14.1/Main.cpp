/*Eric Opara
 * Date: 4/24/26
 * Lab 14-1
 */

#include <iostream>
#include <iomanip>

using namespace std;

// Function prototypes
double average(double* a, int size);
double* maximum(double* a, int size);
double* minimum(double* a, int size);

int main()
{
    int size;

    cout << "Enter size of array: ";
    cin >> size;

	// Dynamically allocate an array of doubles
    double* arr = new double[size];

    cout << "Enter " << size << " floating-point values: ";
    for (int i = 0; i < size; i++)
    {
		// Read each value into the array
        cin >> arr[i];
    }

	// Calculate average, maximum, and minimum
    double avg = average(arr, size);
    double* maxPtr = maximum(arr, size);
    double* minPtr = minimum(arr, size);

    cout << fixed << setprecision(1);
    cout << "Average is " << avg << endl;

	// Check if maxPtr and minPtr are not NULL before dereferencing
    if (maxPtr != NULL)
    {
        cout << "Maximum value is element #" << (maxPtr - arr)
            << ": " << *maxPtr << endl;
    }
	// If maxPtr is NULL, it means the array was empty
    else
    {
        cout << "Maximum value is undefined (empty array)." << endl;
    }

	// Check if minPtr is not NULL before dereferencing
    if (minPtr != NULL)
    {
        cout << "Minimum value is element #" << (minPtr - arr)
            << ": " << *minPtr << endl;
    }
	// If minPtr is NULL, it means the array was empty
    else
    {
        cout << "Minimum value is undefined (empty array)." << endl;
    }

	// Deallocate the dynamically allocated array
    delete[] arr;
    return 0;
}

double average(double* a, int size)
{
	// If the size is zero, return 0 to avoid division by zero
    if (size == 0)
    {
        return 0;
    }

    double sum = 0;
    double* ptr = a;

	// Iterate through the array using pointer arithmetic to calculate the sum
    for (int i = 0; i < size; i++)
    {
		// Add the value pointed to by ptr to the sum and then increment the pointer
        sum += *ptr;
        ptr++;
    }

    return sum / size;
}

double* maximum(double* a, int size)
{
	// If the size is zero, return NULL to indicate that there is no maximum value
    if (size == 0)
    {
        return NULL;
    }

	// Initialize maxPtr to point to the first element of the array
    double* maxPtr = a;

	// Iterate through the array starting from the second element to find the maximum value
    for (double* ptr = a + 1; ptr < a + size; ptr++)
    {
		// If the value pointed to by ptr is greater than the value pointed to by maxPtr, update maxPtr to point to ptr
        if (*ptr > *maxPtr)
        {
            maxPtr = ptr;
        }
    }

    return maxPtr;
}

// The minimum function is similar to the maximum function but checks for the smallest value instead
double* minimum(double* a, int size)
{
	// If the size is zero, return NULL to indicate that there is no minimum value
    if (size == 0)
    {
        return NULL;
    }

	// Initialize minPtr to point to the first element of the array
    double* minPtr = a;

	// Iterate through the array starting from the second element to find the minimum value
    for (double* ptr = a + 1; ptr < a + size; ptr++)
    {
		// If the value pointed to by ptr is less than the value pointed to by minPtr, update minPtr to point to ptr
        if (*ptr < *minPtr)
        {
            minPtr = ptr;
        }
    }

    return minPtr;
}