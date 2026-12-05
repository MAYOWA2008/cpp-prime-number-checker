#include <iostream>
#include <limits>

using namespace std;

// Returns true when number is prime, and false otherwise.
bool isPrime(long long number)
{
    // Numbers less than 2 are not prime.
    if (number < 2)
    {
        return false;
    }

    // 2 is the only even prime number.
    if (number == 2)
    {
        return true;
    }

    // Even numbers greater than 2 are not prime.
    if (number % 2 == 0)
    {
        return false;
    }

    // Check odd divisors while i * i <= number.
    // i * i is used as long long to reduce overflow risk.
    for (long long i = 3; i * i <= number; i += 2)
    {
        if (number % i == 0)
        {
            return false;
        }
    }

    return true;
}

int main()
{
    long long number = 0;

    while (true)
    {
        cout << "Enter an integer (or q to quit): ";

        // Read into a long long integer.
        if (cin >> number)
        {
            if (isPrime(number))
            {
                cout << "Prime" << endl;
            }
            else
            {
                cout << "Not prime" << endl;
            }
        }
        else
        {
            // If input is not an integer, clear the error and discard bad input.
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Error: please enter an integer or q." << endl;

            // Test whether the user entered q for quitting.
            // We read the line again only if it was not a valid integer.
            string quitValue;
            cout << "Enter an integer (or q to quit): ";
            cin >> quitValue;

            if (quitValue == "q" || quitValue == "Q")
            {
                break;
            }

            // Put a value back through the normal validation process.
            try
            {
                number = stoll(quitValue);

                if (isPrime(number))
                {
                    cout << "Prime" << endl;
                }
                else
                {
                    cout << "Not prime" << endl;
                }
            }
            catch (...)
            {
                cout << "Error: please enter an integer or q." << endl;
                continue;
            }
        }

        // Check for q directly when cin is left in an input state.
        // This block is intentionally not reached by normal integer input.
    }

    return 0;
}
