#include <vector>
#include "SortedVectorDict.hpp"

void SortedVectorDict::insert(int key)
{
    data.push_back(key);

    // immediately sort the list with insertion sort,
    // taking advantage of the fact that the list is already sorted
    // except for the last element
    int temp;
    int i = data.size() - 1;

    while (data[data.size() - 1] > data[i] && i >= 0) {
        i--;
    }

    if (i >= 0) {
        temp = data[i];
        data[i] = data[data.size() - 1];
        data[data.size() - 1] = temp;
    }
}

std::size_t SortedVectorDict::lookup_idx(int key) const
{
    // perform binary search
    int low = 0;
    int high = data.back();
    int middle = data.size() / 2;

    while (low <= high)
    {
        if (data[middle] == key)
            return middle;
        if (data[middle] < key)
            low = middle;
        if (data[middle] > key)
            high = middle;

        middle = low + (high - low) / 2;
    }

    return data.size();
}


bool SortedVectorDict::lookup(int key) const
{
    auto idx = lookup_idx(key);
    return idx != data.size();
}


void SortedVectorDict::remove(int key)
{
    auto idx = lookup_idx(key);
    if (idx != data.size())
    {
        data[idx] = data.back();
        data.pop_back();
    }
}