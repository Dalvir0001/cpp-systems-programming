#include<iostream>
#include<memory>
using namespace std;

int main()
{
    // Creating a shared pointer
    shared_ptr<int> ptr = make_shared<int>(200);
    cout << "Value: " << *ptr << endl;

    // Sharing ownership
    shared_ptr<int> ptr2 = ptr;
    shared_ptr<int> ptr3 = ptr;

    cout << "Reference count: " << ptr.use_count() << endl;

    // Removing one owner
    ptr2.reset();

    cout<<"After resetting ptr2"<< endl;
    cout << "Reference count: " << ptr.use_count() << endl;

    // ptr and ptr3 still share ownership of the object
    cout << "Value through ptr3: " << *ptr3 << endl;

    return 0;
}