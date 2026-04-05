#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void bubbleSort(vector<int>& a)
{
    int n = a.size();
    for (int i = 0; i < n - 1; i++)
    {
        bool swapped = false;
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (a[j] > a[j + 1])
            {
                swap(a[j], a[j + 1]);
                swapped = true;
            }
        }

        if (!swapped) break;
    }
}

void selectionSort(vector<int>& a) {
    int n = a.size();

    for (int index = 0; index < n - 1; index++) {
        int min_id = index;

        for (int i = index + 1; i < n; i++) {
            if (a[i] < a[min_id]) {
                min_id = i;
            }
        }

        if (min_id != index) {
            swap(a[index], a[min_id]);
        }
    }
}

void insertionSort(vector<int>& a) 
{
    int n = a.size();

    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;

        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}

int partition(vector<int>& a, int low, int high)
{
    int pivot = a[low + (high - low) / 2];
    int i = low - 1;
    int j = high + 1;

    while (true)
    {
        do { i++; } while (a[i] < pivot);
        do { j--; } while (a[j] > pivot);

        if (i >= j) return j;

        swap(a[i], a[j]);
    }
}
void quickSortMini(vector<int>& a, int low, int high)
{
    if (low < high)
    {
        int p = partition(a, low, high);
        quickSortMini(a, low, p);
        quickSortMini(a, p + 1, high);
    }
}
void quickSort(vector<int>& a)
{
    if (a.empty()) return;
    quickSortMini(a, 0, a.size() - 1);
}

void countingSort(vector<int>& a)
{
    if (a.empty()) return;

    int max_val = a[0];
    for (int x : a) if (x > max_val) max_val = x;

    vector<int> count(max_val + 1, 0);
    for (int x : a) count[x]++;

    int index = 0;
    for (int i = 0; i <= max_val; i++)
    {
        while (count[i] > 0)
        {
            a[index++] = i;
            count[i]--;
        }
    }
}

void merge(vector<int>& a, int left, int mid, int right)
{
    vector<int> leftArr(a.begin() + left, a.begin() + mid + 1);
    vector<int> rightArr(a.begin() + mid + 1, a.begin() + right + 1);

    int i = 0, j = 0, k = left;
    while (i < leftArr.size() && j< rightArr.size())
    {
        if (leftArr[i] <= rightArr[j])
        {
            a[k++] = leftArr[i++];
        }
        else
        {
            a[k++] = rightArr[j++];
        }
    }

    while (i < leftArr.size()) a[k++] = leftArr[i++];
    while (j < rightArr.size()) a[k++] = rightArr[j++];
}
void mergeSortMini(vector<int>& a, int left, int right)
{
    if (left < right)
    {
        int mid = left + (right - left) / 2;

        mergeSortMini(a, left, mid);
        mergeSortMini(a, mid + 1, right);

        merge(a, left, mid, right);
    }
}
void mergeSort(vector<int>& a)
{
    if (a.empty()) return;
    mergeSortMini(a, 0, a.size() - 1);
}

void printArray(const vector<int>& a)
{
    for (int x : a) cout << x << " ";
    cout << "\n";
}


int main() {
    //freopen("input.txt", "r", stdin);

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    vector<int> data = { 1,2,3,4,5,6,7,8,9 };

    printArray(data);

    insertionSort(data);

    printArray(data);
    
    return 0;
}

