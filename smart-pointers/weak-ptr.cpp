
#include <iostream>
#include <memory>
using namespace std;

int main()
{
    // Creating a shared pointer
    shared_ptr<int> ptr1 = make_shared<int>(300);

    // Creating a weak pointer
    weak_ptr<int> ptr2 = ptr1;

    cout << "Shared reference count: "
         << ptr1.use_count() << endl;

    // Accessing the object using lock()
    if (auto temp = ptr2.lock())
    {
        cout << "Value: " << *temp << endl;
        cout << "Reference count inside lock: "
             << ptr1.use_count() << endl;
    }

    // Releasing the shared pointer
    ptr1.reset();

    // Checking whether the object still exists
    if (ptr2.expired())
    {
        cout << "Object no longer exists" << endl;
    }

    return 0;
}
