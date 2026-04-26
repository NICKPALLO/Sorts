#include <iostream>
#include <vector>
#include <random>
#include "BubbleSort.h"


/*
    <iterator>
    std::distance
    std::next
    std::prev
    std::advance
*/
template<class iterator>
iterator separate(iterator start, iterator end)
{
    if(start == std::prev(end)) //Если длина равна 1
    {
        return end;
    }
    iterator l_it = start;
    iterator pivot_it = std::prev(end);
    iterator r_it = std::prev(pivot_it);
    const auto& pivot = *pivot_it;

    while(true)
    {
        while (*l_it<=pivot && l_it != r_it)
        {
            ++l_it;
        }
        while(*r_it>pivot && r_it != l_it)
        {
            --r_it;
        }
        if(*l_it > *r_it) {std::swap(*l_it,*r_it);}
        if(l_it == r_it || l_it == std::prev(r_it))
        {
            iterator middle_it = *l_it<=pivot ? std::next(l_it) : l_it;
            std::swap(*middle_it,*pivot_it);
            return middle_it;
        }
    }
}

template<class iteratior>
void quickSort(iteratior begin, iteratior end)
{
    if (begin == end || std::next(begin) == end) return;
    iteratior middleIt = separate(begin,end);
    middleIt = middleIt == end ? std::prev(middleIt) : middleIt; 
    quickSort(begin,middleIt);
    quickSort(std::next(middleIt),end);

    return;
}


int main()
{
    std::srand(static_cast<unsigned int>(time(0)));
    std::vector<int> v;

    for(int i =0;i<20;++i)
    {
        v.push_back(std::rand()%100);
    }
    for(const auto& i : v)
    {
        std::cout<<i<<" ";
    }
    std::cout<<std::endl;
    quickSort(v.begin(),v.end());
    for(const auto& i : v)
    {
        std::cout<<i<<" ";
    }

    return 0;
}