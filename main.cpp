// Farida Khusanova
// CIS 1202 - Section
// December 7, 2026
// Assignment 15a - Exceptions

#include <iostream>
using namespace std;

class invalidCharacterException {};
class invalidRangeException {};
char character(char start, int offset);
int main()
{
    char starts[] = {'a', 'a', 'Z', '?', 'A'};
    int offsets[] = {1, -1, -1, 5, 32};

    for (int i = 0; i < 5; i++)
    {
        cout << "character('" << starts[i]
             << "', " << offsets[i] << "): ";

        try
        {
            char result = character(starts[i], offsets[i]);
            cout << result << endl;
        }
        catch (const invalidCharacterException&)
        {
            cout << "invalidCharacterException" << endl;
        }
        catch (const invalidRangeException&)
        {
            cout << "invalidRangeException" << endl;
        }
    }
    return 0;
}
// Returns a character based on the given offset.
char character(char start, int offset)
{
    if (!((start >= 'A' && start <= 'Z') ||
          (start >= 'a' && start <= 'z')))
    {
        throw invalidCharacterException();
    }
    long long target = static_cast<long long>(start) + offset;

    if (start >= 'A' && start <= 'Z')
    {
        if (target < 'A' || target > 'Z')
        {
            throw invalidRangeException();
        }
    }
    else
    {
        if (target < 'a' || target > 'z')
        {
            throw invalidRangeException();
        }
    }
    return static_cast<char>(target);
}