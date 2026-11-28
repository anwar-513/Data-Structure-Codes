/*
1. Rotate the roster left by 3 using a temp array and write down its cost.
2. Rotate the original left by 3 by repeating one-place rotation  and count totalmoves.
3. Rotate the original left by 3 using three reversals
   and print the array after eachreversal.
4. A holiday week uses D = 19. Find the real rotation with
D % n.
5. Next, the roster must move right by 2. Show both methods: reverse trick and"left by n − D".
6. In a table, compare the three methods' time and space for n = 8, D = 3.
*/


#include<iostream>
#include<vector>


using namespace std;

vector<int> derivers = {1, 2, 3, 4, 5, 6, 7, 8};

void tempArray(vector<int> &v,int d, vector<int>& temp)
{
    for(size_t i = d; i < v.size(); i++)
    {
        v[i-d] = v[i];  
    }
    for(size_t i = 0; i < v.size();i++)
    {
        v[v.size()-d+i] = temp[i];
    }
    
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

    int d = 3;
    vector<int> temp(derivers.begin(), derivers.begin() + d);

    tempArray(derivers, d, temp);
    printVector(temp);


    return 0;
}