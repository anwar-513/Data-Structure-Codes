/*
1. Build one combined sorted price list (4.1) and write the brute-force cost versus themerge cost.
2. Build a list of all different prices that exist in either shop (4.3, 4.4).
3. Build a list of prices that both shops charge (4.5).
4. A third list, Shop Z, has room for extra items: {60, 90, 0, 0} with m = 2, and Shop Wcontributes
{70, 100}. Merge in place from the back (4.6).
5. Explain in one sentence why none of these needed a sort.
6. For each step state best, average and worst time.
*/

#include<iostream>
#include<vector>

using namespace std;

vector<int> combine(const vector<int>& v1,const vector<int>& v2){
    vector<int> res(v1.size() + v2.size());
    size_t i = 0;
    size_t j = 0;
    size_t k = 0;

    while(i < v1.size() && j < v2.size())
    {
        if(v1[i] < v2[j])
        {
            res[k] = v1[i];
            k++;
            i++;
        }
        else {
            res[k] = v2[j];
            k++;
            j++;
        }
    }

    while(i < v1.size())
    {
        res[k]  = v1[i];
        i++;
        k++;
    }
    while(j < v2.size())
    {
        res[k] = v2[j];
        j++;
        k++;
    }

    return res;

}

void addUnique(vector<int>& v, int x) {
    if(v.empty() || v.back() != x) {
        v.push_back(x);
    }
}

vector<int> commonPrinces(const vector<int>& v1,const vector<int>& v2) {
    vector<int> result;

    size_t i = 0;
    size_t j = 0;

    while(i < v1.size() && j < v2.size()) {
        if(v1[i] < v2[j])
        {
            i++;
        }
        else if(v1[i] > v2[j])
        {
            j++;
        }
        else {
            addUnique(result, v1[i]);
            i++;
            j++;
        }
    }

    return result;
}

vector<int> unionPrinces(vector<int> v1, vector<int> v2)
{
    vector<int> result;
    size_t i = 0;
    size_t j = 0;
    while(i < v1.size() && j < v2.size()) {
        if(v1[i] < v2[j]) {
            addUnique(result, v1[i]);
            i++;
        }
        else if(v1[i] > v2[j]) {
            addUnique(result, v2[j]);
            j++;
        }
        else {
            addUnique(result, v1[i]);
            i++;j++;
        }
    }

    while(i < v1.size()) {
        addUnique(result, v1[i]);
        i++;
    }
    while(j < v2.size()) {
        addUnique(result, v2[j]);
        j++;
    }
    return result;
}

void mergeIn(vector<int>& v1, int m, vector<int>& v2, int n) {

    int i = m-1;
    int j = n-1;
    int k = n+m -1;

    while(j >= 0) {
        if(i >= 0 && v1[i] > v2[j]) {
            v1[k] = v1[i];
            k--;
            i--;
        }
        else {
            v1[k] = v2[j];
            j--;
            k--;
        }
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
    vector<int> list1 = {50, 80, 80, 120, 200};
    vector<int> list2 = {40, 80, 150,200, 200, 300};
    vector<int> list3 = {60, 90, 0, 0};
    vector<int> list4 = {70, 100};

    int m = 2;

    vector<int> res = combine(list1, list2);
    printVector(res);

    vector<int>res2 = commonPrinces(list1, list2);
    printVector(res2);

    vector<int> res3 = unionPrinces(list1, list2);
    printVector(res3);

    mergeIn(list3, m, list4, list4.size());
    printVector(list3);

    return 0;
}