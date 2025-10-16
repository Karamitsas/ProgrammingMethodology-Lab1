/*
    Laboration: 1
    Kurs: DT047G
    Namn: Apostolos Karamitsas (apka2300)
    Beskrivning: Implementation av int_sorted klassen
*/


#include "int_sorted.h"
#include <algorithm>
#include <iostream>

int_sorted::int_sorted(const int* source, size_t size): buffer(source,size){
    if(size > 1) {
        std::sort(buffer.begin(), buffer.end());
    }
}

size_t int_sorted::size() const{
    return std::distance(buffer.begin(), buffer.end());
}

void int_sorted::insert(int value){
    int_buffer full_buffer(size() + 1);
    std::copy(buffer.begin(), buffer.end(), full_buffer.begin());
    
    *(full_buffer.end() - 1) = value;
    std::sort(full_buffer.begin(), full_buffer.end());

    buffer = std::move(full_buffer);
}

const int* int_sorted::begin() const{ return buffer.begin(); }
const int* int_sorted::end() const { return buffer.end(); }

int_sorted int_sorted::merge(const int_sorted& merge_with) const {
    const int* merge_with_pointer = merge_with.begin();

    int_buffer merged_buff(size() + merge_with.size());
    int* merged_buff_pointer = merged_buff.begin();
    const int* lhs_pointer = begin();


    while(lhs_pointer != end() && merge_with_pointer != merge_with.end()){
        if(*merge_with_pointer > *lhs_pointer){
            *merged_buff_pointer = *lhs_pointer;
            merged_buff_pointer++;
            lhs_pointer++;
        } else {
            *merged_buff_pointer = *merge_with_pointer;
            merged_buff_pointer++;
            merge_with_pointer++;
        }
    }

    while(lhs_pointer != end()){
        *merged_buff_pointer = *lhs_pointer;
        merged_buff_pointer++;
        lhs_pointer++;
    }

    while(merge_with_pointer != merge_with.end()){
        *merged_buff_pointer = *merge_with_pointer;
        merged_buff_pointer++;
        merge_with_pointer++;
    }

   return int_sorted(merged_buff.begin(), merged_buff.size());
}

int_sorted int_sorted::sort(const int* begin, const int* end){
    if(begin == end){ return int_sorted(nullptr, 0); }
    if(begin == end - 1){ return int_sorted(begin, 1); }

    ptrdiff_t half = (end-begin)/2;
    const int* mid = begin + half;
    return sort(begin, mid).merge(sort(mid, end));
}