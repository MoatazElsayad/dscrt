#include <iostream>
#include <cmath>

using namespace std;

int numberOfFunctions(int domainSize, int codomainSize) {
    return (int)round(pow(codomainSize, domainSize));
}

int injection(int domainSize, int codomainSize) {
    if (domainSize > codomainSize) return 0; // No injections possible 

    int result = 1;
    for (int i = 0; i < domainSize; ++i) {
        result *= (codomainSize - i);
    }
    return result;
}

// For the bionomial coefficient C(n, k) = n! / (k! * (n-k)!)
int combination(int n, int k) {
    if (k > n) return 0;
    int result = 1;
    for (int i = 0; i < k; ++i) {
        result = result * (n - i) / (i + 1);
    }
    return result;
}

int surjection(int domainSize, int codomainSize) {
    if (domainSize < codomainSize) return 0;

    int result = 0;
    for (int k = 0; k <= codomainSize; ++k) {
        int sign = (k % 2 == 0) ? 1 : -1;
        result += sign * combination(codomainSize, k) * (int)pow(codomainSize - k, domainSize);
    }
    return result;
}

int bijection(int domainSize, int codomainSize) {
    if (domainSize != codomainSize) return 0; // No bijections possible 

    int result = 1;
    for (int i = 0; i < domainSize; ++i) {
        result *= (codomainSize - i);
    }

    return result;
}

int main() {
    int dom, cod;
    cout << "f: A -> B" << endl;
    cout << "|A|: ";
    cin >> dom;
    cout << "|B|: ";
    cin >> cod;
    cout << "Number of functions:   " << numberOfFunctions(dom, cod) << endl;
    cout << "Number of injections:  " << injection(dom, cod) << endl;
    cout << "Number of surjections: " << surjection(dom, cod) << endl;
    cout << "Number of bijections:  " << bijection(dom, cod) << endl;
    return 0;
}