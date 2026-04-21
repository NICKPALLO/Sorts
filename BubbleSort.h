#ifndef BUBBLESORT_H
#define BUBBLESORT_H

#include <cstddef>
#include <utility>


template<class T>
void bubbleSort(T& container)
{
    bool hasInversion = false;
    size_t n = container.size();
    if(n<2)
    {
        return;
    }
    do
    {
        --n;
        hasInversion = false;
        for(size_t i = 0;i<n;++i)
        {
            if(container[i] > container[i+1])
            {
                std::swap(container[i],container[i+1]);
                hasInversion = true;
            }
        }
    }while(hasInversion);
}

#endif