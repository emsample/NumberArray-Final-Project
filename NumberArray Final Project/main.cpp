#include <iostream>
#include "NumberArray.h"
using namespace std;

int main()
{
    cout << "===== TEMPLATE INSTANTIATION TESTS =====" << endl;

    NumberArray<int> intArray(5);
    NumberArray<double> doubleArray(5);

    cout << "Created NumberArray<int>" << endl;
    cout << "Created NumberArray<double>" << endl;
    cout << "Both template versions compile and run." << endl;


    cout << "\n===== VALID INDEX TEST =====" << endl;

    try
    {
        intArray.setNumber(0, 10);
        intArray.setNumber(1, 20);
        intArray.setNumber(2, 30);
        intArray.setNumber(3, 40);
        intArray.setNumber(4, 50);

        cout << "Valid index access worked with no exception." << endl;
        cout << "Value at index 2: " << intArray.getNumber(2) << endl;
    }
    catch (out_of_range& e)
    {
        cout << "Unexpected exception: " << e.what() << endl;
    }


    cout << "\n===== INVALID INDEX EXCEPTION TEST =====" << endl;

    try
    {
        cout << "Trying to access invalid index 10..." << endl;
        cout << intArray.getNumber(10) << endl;
    }
    catch (out_of_range& e)
    {
        cout << "Caught exception from invalid index: " << e.what() << endl;
    }

    cout << "Program continued after exception." << endl;


    cout << "\n===== COPY CONSTRUCTOR TEST =====" << endl;

    NumberArray<int> copyArray(intArray);

    cout << "Original array:" << endl;
    intArray.print();

    cout << "Copied array:" << endl;
    copyArray.print();

    cout << "Changing original index 0 to 999..." << endl;
    intArray.setNumber(0, 999);

    cout << "Original array after change:" << endl;
    intArray.print();

    cout << "Copied array should not change:" << endl;
    copyArray.print();


    cout << "\n===== ASSIGNMENT OPERATOR TEST =====" << endl;

    NumberArray<int> assignedArray(5);
    assignedArray = intArray;

    cout << "Source array:" << endl;
    intArray.print();

    cout << "Assigned array:" << endl;
    assignedArray.print();

    cout << "Changing source index 1 to 888..." << endl;
    intArray.setNumber(1, 888);

    cout << "Source array after change:" << endl;
    intArray.print();

    cout << "Assigned array should not change:" << endl;
    assignedArray.print();


    cout << "\n===== SELF-ASSIGNMENT TEST =====" << endl;

    assignedArray = assignedArray;

    cout << "Self-assignment completed with no crash." << endl;
    cout << "Array after self-assignment:" << endl;
    assignedArray.print();


    cout << "\n===== DOUBLE ARRAY TEST =====" << endl;

    try
    {
        doubleArray.setNumber(0, 1.5);
        doubleArray.setNumber(1, 2.5);
        doubleArray.setNumber(2, 3.5);
        doubleArray.setNumber(3, 4.5);
        doubleArray.setNumber(4, 5.5);

        doubleArray.print();

        cout << "Double min: " << doubleArray.getMin() << endl;
        cout << "Double max: " << doubleArray.getMax() << endl;
        cout << "Double average: " << doubleArray.getAverage() << endl;
    }
    catch (out_of_range& e)
    {
        cout << "Unexpected exception: " << e.what() << endl;
    }
    return 0;
}