#ifndef QUICKSORT_H
#define QUICKSORT_H

#include <cstddef>
#include <utility>
/*
    <iterator>
    std::distance
    std::next
    std::prev
    std::advance
*/
// Итераторы: Копирование vs Ссылка
// eсли ты передашь const iterator&, процессору придется 
// сначала взять адрес самой ссылки, а потом «разыменовать» её, 
// чтобы добраться до адреса элемента. Это лишнее действие.
//
// В дизайне C++ итераторы специально проектировались как аналоги обычных указателей. 
// Они «легкие»: внутри них обычно лежит всего один или два адреса. 
// Копирование двух чисел (размером в 8-16 байт) происходит мгновенно 
// и часто выполняется прямо в регистрах процессора.

// Итог - итераторы всегда передаются по значению.

// эта схема называется разделение Хоара или Ломуто
// Здесь есть два итератора, первый проходит от l_it до r_it, второй указывает на 
// конец подмассива содержащий элементы меньше пивота. (за последний элемент)
template<class iteratior>
iteratior separate(iteratior l_it, iteratior r_it)
{
    const auto pivot_it = std::prev(r_it); 
    const auto& pivot = *pivot_it; 
    iteratior separate_it = l_it;
    for(auto it = l_it;it!=pivot_it;++it)
    {
        if(*it<=pivot)
        {
            std::swap(*it,*separate_it);
            ++separate_it;
        }
    }
    std::swap(*separate_it,*pivot_it);
    return separate_it;
}

template<class iteratior>
void quickSort(iteratior begin, iteratior end) //Традиционно в C++ end указывает за последний элемент и этого желательно придерживаться
{
    if (std::distance(begin, end) <= 1) return;
    iteratior middleIt = separate(begin,end); //Здесь тоже end - за последний, т.е. end сортироватся не будет
    quickSort(begin,middleIt); //здесь middle в качестве end - сортироваться не будет
    quickSort(std::next(middleIt),end); 
    //Почему std::next(middleIt) ? потому, что middleIt уже является отсортированным и во первых его сортировать
    // уже не надо, во вторых может быть бесконечная рекурсия, если middleIt будет равен begin:
    // тогда первый quickSort(begin,middleIt); завершится так как ничего не надо сортировать
    // второй quickSort(middleIt,end); это по сути quickSort(begin,end); что опять даст quickSort(middleIt,end); где middleIt = begin
    return;
}

#endif //QUICKSORT_H