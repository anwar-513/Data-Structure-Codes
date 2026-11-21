/*
A teacher stores marks of 10 students in a vector:
{56, 78, 90, 45, 67, 78, 88, 34,90, 72}
. Write one program that does, in this order:
1. Print all marks (traversal).
2. Print the sum and average
3. Print the highest and lowest marks.
4. Ask for a mark and tell the first position where it appears, or "not found".
5. Count how many students scored 90.
6. A late student scored 81: insert it at index 3. Then delete the student at index 0 who left.
7. Append two more marks with push_back and print the final size.
8. Count how many marks are even and odd.
9. Print every subarray of the first 3 marks.
*/

#include <iostream>
#include <vector>
using namespace std;

void printVector(const vector<int>& v)
{
    cout << "Marks: [";
    for (size_t i = 0; i < v.size(); ++i)
    {
        cout << v[i];
        if (i + 1 < v.size())
        {
            cout << ", ";
        }
    }
    cout << "]\n";
}

int findFirstIndex(const vector<int>& v, int target)
{
    for (size_t i = 0; i < v.size(); ++i)
    {
        if (v[i] == target)
        {
            return static_cast<int>(i);
        }
    }
    return -1;
}

void printSubarrays(const vector<int>& v)
{
    cout << "\nSubarrays of the first 3 marks:\n";
    for (size_t i = 0; i < 3 && i < v.size(); ++i)
    {
        cout << "[";
        for (size_t j = i; j < 3 && j < v.size(); ++j)
        {
            cout << v[j];
            if (j + 1 < 3 && j + 1 < v.size())
            {
                cout << ", ";
            }
        }
        cout << "]\n";
    }
}

int main()
{
    vector<int> marks = {56, 78, 90, 45, 67, 78, 88, 34, 90, 72};

    // 1. Print all marks (traversal)
    printVector(marks);

    // 2. Print the sum and average
    int sum = 0;
    for (int mark : marks)
    {
        sum += mark;
    }
    double average = static_cast<double>(sum) / marks.size();
    cout << "Sum: " << sum << endl;
    cout << "Average: " << average << endl;

    // 3. Print the highest and lowest marks
    int maxMark = marks[0];
    int minMark = marks[0];
    for (int mark : marks)
    {
        if (mark > maxMark) maxMark = mark;
        if (mark < minMark) minMark = mark;
    }
    cout << "Highest mark: " << maxMark << endl;
    cout << "Lowest mark: " << minMark << endl;

    // 4. Ask for a mark and tell the first position where it appears
    int target;
    cout << "Enter a mark to search: ";
    cin >> target;
    int position = findFirstIndex(marks, target);
    if (position == -1)
    {
        cout << "Mark " << target << " is not found." << endl;
    }
    else
    {
        cout << "Mark " << target << " first appears at index " << position << "." << endl;
    }

    // 5. Count how many students scored 90
    int count90 = 0;
    for (int mark : marks)
    {
        if (mark == 90)
        {
            count90++;
        }
    }
    cout << "Number of students with 90 marks: " << count90 << endl;

    // 6. Insert 81 at index 3, then delete the student at index 0
    marks.insert(marks.begin() + 3, 81);
    marks.erase(marks.begin());
    cout << "After inserting 81 at index 3 and deleting index 0: ";
    printVector(marks);

    // 7. Append two more marks with push_back and print the final size
    marks.push_back(95);
    marks.push_back(61);
    cout << "Final size of marks: " << marks.size() << endl;

    // 8. Count how many marks are even and odd
    int evenCount = 0;
    int oddCount = 0;
    for (int mark : marks)
    {
        if (mark % 2 == 0)
        {
            evenCount++;
        }
        else
        {
            oddCount++;
        }
    }
    cout << "Even marks: " << evenCount << endl;
    cout << "Odd marks: " << oddCount << endl;

    // 9. Print every subarray of the first 3 marks
    printSubarrays(marks);

    return 0;
}