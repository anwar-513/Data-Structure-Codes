#include<iostream>
#include<vector>
#include<climits>

using namespace std;


    vector<int> v = {0, 10, 5, 0, 5, 9, 8, 7, 9, 0, 7, 10,};

bool ifSorted(const vector<int>& v)
{
    for (size_t i = 1; i < v.size(); i++)
    {
        if (v[i - 1] > v[i])
            return false;
    }
    return true;
}

size_t moveZeros(vector<int>& v)
{
    size_t write = 0;

    for (size_t read = 0; read < v.size(); read++)
    {
        if (v[read] != 0)
        {
            swap(v[write], v[read]);
            write++;
        }
    }

    cout << "Non_Zero numbers : " << write << endl;
    return write;
}

void leftRotation1(vector<int>& v)
{
    if (v.empty())
        return;

    int first = v[0];
    for (size_t i = 1; i < v.size(); i++)
    {
        v[i-1] = v[i];
    }
    v[v.size()-1] = first;
}

void sortArray(vector<int>& v, size_t length)
{
    for (size_t end = length; end > 1; end--)
    {
        for (size_t i = 1; i < end; i++)
        {
            if (v[i - 1] > v[i])
            {
                swap(v[i - 1], v[i]);
            }
        }
    }
}

void removeDuplicate(vector<int>& v)
{
    if (v.empty())
        return;

    size_t write = 1;
    for (size_t read = 1; read < v.size(); read++)
    {
        if (v[read] != v[write - 1])
        {
            v[write] = v[read];
            write++;
        }
    }
    v.resize(write);
}

void reverseNonZero(vector<int>& v, size_t length)
{
    if (length < 2)
        return;

    size_t left = 0;
    size_t right = length - 1;

    while (left < right)
    {
        swap(v[left], v[right]);
        left++;
        right--;
    }
}

void secondLargest(const vector<int>& v)
{
    int first = INT_MIN;
    int second = INT_MIN;

    for(size_t i = 0; i < v.size(); i++)
    {
        if(v[i] > first){
            second = first;
            first = v[i];
        }
        else if(v[i] > second && v[i] != first) {
            second = v[i];
        }
    }

    cout<<"Largest Element : "<<first<<endl;
    cout<<"Second Largest Element : "<<second<<endl;

}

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

int main()
{

    if(ifSorted(v))
    {
        cout<<"Array is sorted."<<endl;
    } else {
        cout<<"Array is Unsorted."<<endl;
    }
    size_t nonZeroCount = moveZeros(v);

    cout<<"__________MOVING ZEROES TO THE END_________"<<endl;
    printVector(v);
    cout<<"__________REVERSE NON-ZERO Part of Array_________"<<endl;
    reverseNonZero(v, nonZeroCount);
    printVector(v);
    cout<<"_______________SORT ARRAY___________"<<endl;
    sortArray(v, nonZeroCount);
    printVector(v);
    cout<<"____________REMOVE DUPLICATE____________"<<endl;
    removeDuplicate(v);
    printVector(v);
    cout<<"__________LEFT ROTATE 1___________"<<endl;
    leftRotation1(v);
    printVector(v);
    cout<<"____________SECOND LARGEST ELEMENT_________"<<endl;
    secondLargest(v);


    return 0;
}