#include <climits>
#include <cfloat>
#include <iostream>

using namespace std;

int main() {
    // Integer types
    cout << "Integer Minimum: " << INT_MIN << endl;
    cout << "Integer Maximum: " << INT_MAX << endl;
    cout << "Unsigned Integer Maximum: " << UINT_MAX << endl;
    cout << "Long Integer Minimum: " << LONG_MIN << endl;
    cout << "Long Integer Maximum: " << LONG_MAX << endl;
    cout << "Unsigned Long Integer Maximum: " << ULONG_MAX << endl;
    cout << "Long Long Integer Minimum: " << LLONG_MIN << endl;
    cout << "Long Long Integer Maximum: " << LLONG_MAX << endl;
    cout << "Unsigned Long Long Integer Maximum: " << ULLONG_MAX << endl;

    // Floating-point types
    cout << "Float Minimum: " << FLT_MIN << endl;
    cout << "Float Maximum: " << FLT_MAX << endl;
    cout << "Double Minimum: " << DBL_MIN << endl;
    cout << "Double Maximum: " << DBL_MAX << endl;
    cout << "Long Double Minimum: " << LDBL_MIN << endl;
    cout << "Long Double Maximum: " << LDBL_MAX << endl;

    // Character types
    cout << "Character Minimum: " << CHAR_MIN << endl;
    cout << "Character Maximum: " << CHAR_MAX << endl;
    cout << "Signed Character Minimum: " << SCHAR_MIN << endl;
    cout << "Signed Character Maximum: " << SCHAR_MAX << endl;
    cout << "Unsigned Character Maximum: " << UCHAR_MAX << endl;

    return 0;
}