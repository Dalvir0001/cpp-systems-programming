#include <iostream>
#include <memory>
using namespace std;

int main()
{
    // Creating a unique pointer
    unique_ptr<int> ptr = make_unique<int>(100);

    // Accessing the value
    cout << "Value: " << *ptr << endl;

    // Checking ownership
    cout << "Value through pointer: " << ptr.get() << endl;

    return 0;
}