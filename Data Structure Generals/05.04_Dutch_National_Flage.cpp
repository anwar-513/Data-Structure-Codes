/*
A basket holds shirts coded 0 (white), 1 (coloured), 2 (dark): {1, 0, 2, 2, 1, 0, 0, 1, 2}.
Sortthem in one pass with no second basket. Print the array after every step and count 
howmany swaps were made.
*/


#include<iostream>
#include<vector>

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

void dnf(vector<int>& v)
{
    int low = 0; 
    int mid = 0; 
    int high = (int)v.size() - 1;

    while(mid <= high)
    {
        if(v[mid] == 0)
        {
            swap(v[low],v[mid]);
            low++;
            mid++;
        }
        else if(v[mid] == 1)
        {
            mid++;
        }
        else {
            if(mid != high) {
            swap(v[mid], v[high]);
            }
            high--;
        }

        printVector(v);
    }
}


int main()
{
    
    vector<int> shirts = {1, 0, 2, 2, 1, 0, 0, 1, 2};
    cout<<"____________BEFORE__________"<<endl;
    printVector(shirts);
    dnf(shirts);
    cout<<"____________AFTER__________"<<endl;
    printVector(shirts);


    return 0;
}