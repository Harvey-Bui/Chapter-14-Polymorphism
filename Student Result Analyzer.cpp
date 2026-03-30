#include <iostream>
using namespace std;

class ResultAnalyzer
{
public:
    int calculateResult(int mark1, int mark2)
    {
        return mark1 + mark2;
    }

    int calculateResult(int mark1, int mark2, int mark3)
    {
        return mark1 + mark2 + mark3;
    }

    double calculateResult(double total_marks, int subjects)
    {
        return total_marks / subjects;
    }
};

int main()
{
    ResultAnalyzer result_object;

    int mark1, mark2, mark3;

    cout << "Enter marks from 1 to 3 respectively: ";
    cin >> mark1 >> mark2 >> mark3;

    int total_for_2 = result_object.calculateResult(mark1, mark2);
    int total_for_3 = result_object.calculateResult(mark1, mark2, mark3);
    double average_for_3 = result_object.calculateResult((double)total_for_3, 3);

    cout << endl << endl;

    cout << "Total of 2 subjects: " << total_for_2 << endl
        << "Total of 3 subjects: " << total_for_3 << endl
        << "Average marks: " << average_for_3 << endl;

    return 0;
}
