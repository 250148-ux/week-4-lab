#include <iostream>
using namespace std;

/* Problem 1
int main() {
    int number;
    cout << "Please enter the number you wish to know positive or negative: ";
    cin >> number;
    if (number > 0 ) {
        cout << number << " number is positive";
        } else {
        cout << number << " number is negative";
     }

    return 0;
} */

/* Problem 2
int main() {
    int number;
    cout << "Please enter the number you wish to know if it is odd or even: ";
    cin >> number;
    if (number % 2 == 0) {
        cout << number << " is even" << endl;
        } else {
        cout << number << " is odd" << endl;
    }

    return 0;
} */

/* Problem 3
int main() {
    int number1, number2;
    cout << "Please enter two numbers that you wish to compare: ";
    cin >> number1 >> number2;
    if (number1 > number2) {
        cout << number1 << " is greater than " << number2 << endl;
        } else if (number1 == number2) {
        cout << "Numbers are equal" << endl;
        } else {
        cout << number2 << " is greater than " << number1 << endl;
    }

    return 0;
} */

/* Problem 4
int main() {
    int n1, n2, n3;
    int max;
    cout <<"Please enter the 1st number: ";
    cin >> n1;
    cout <<"Please enter the 2nd number: ";
    cin >> n2;
    cout <<"Please enter the 3rd number: ";
    cin >> n3;
    if ( n1>n2) {
        if ( n1>n3) {
            max = n1;
        } else {
            max = n3;
        }
    } else {
        if ( n2>n3) {
            max = n2;
        } else {
            max = n3;
        }
    }
    cout << max << " is the biggest number in the list"<< endl;
    return 0;
} */

/* Problem 5
int main() {
    int y;
    cout << "Please enter the year you wish to know if it is leap year or not: ";
    cin >> y;
    if (y%4 == 0 && y%100 != 0 || y%400 == 0) {
        cout << y << " year is a leap year" << endl;
    } else {
        cout << y << " year is not a leap year" << endl;
    }

    return 0;
} */

/* Problem 6
int main() {
    int mark;
    cout << "Please enter your mark: ";
    cin >> mark;
    if (mark>=50) {
        cout << "Congratulations, you PASSED";
    } else {
        cout << "Unfortunately, you FAILED";
    }

    return 0;
} */

/* Poroblem 7
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    if (n > 0) {
        cout << "The number is positive";
    } else if (n < 0) {
        cout << "The number is negative";
    } else {
        cout << "The number is zero";
    }

    return 0;
} */

/* Problem 8
int main() {
    int n, max;
    cout << "Enter a number: ";
    cin >> n;
    max = (n>0) ? n : -n;
    cout << "The absolute value of " << n << " is " << max << endl;

    return 0;
} */

/* Problem 12
int main() {
    int mark;
    cout << "Enter your mark(0-100): ";
    cin >> mark;
    if (mark>100 && mark<0) {
        cout << "Please enter mark between 0 and 100 ";
    } else if (mark>=90 && mark<=100) {
        cout << "Your mark is A";
    } else if (mark>=80 && mark<=89) {
        cout << "Your mark is B";
    } else if (mark>=70 && mark<=79) {
        cout << "Your mark is C";
    } else if (mark>=60 && mark<=69) {
        cout << "Your mark is D";
    } else if (mark<60) {
        cout << "Your mark is F";
    }

    return 0;
} */

/* Problem 16
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    if (n%3 == 0 && n%5 == 0) {
        cout << "The number " << n << " is divisible by both" << endl;
    } else {
        cout << "The number " << n << " is not divisible by both" << endl;
    }

    return 0;
} */

/* Problem 20
int main() {
    int a, b;
    cout << "Please enter 1st number: ";
    cin >> a;
    cout << "Please enter 2nd number: ";
    cin >> b;
    if (a > b && a%b == 0 ) {
        cout << "The numbers are divisible";
    }   else if (a > b && a%b != 0) {
        cout << "The numbers are not divisible and the REMAINDER is " << (a%b);
    } else {
        cout << "The numbers are not divisible";
    }

    return 0;
} */