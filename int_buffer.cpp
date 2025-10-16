/*
    Laboration: 1
    Kurs: DT047G
    Namn: Apostolos Karamitsas (apka2300)
    Beskrivning: Implementation av int_buffer klassen
*/



#include "int_buffer.h"
#include <algorithm>

    //constructor storlek
    int_buffer::int_buffer(size_t size):start(new int[size]), last(start + size){}; 

    //Constructor copy från en array
    int_buffer::int_buffer(const int* source, size_t size):int_buffer(size){
        std::copy(source , source + size, start);
    }
    
    //Copy constructor
    int_buffer::int_buffer(const int_buffer& rhs):int_buffer(rhs.begin(), rhs.size()){};

    //Move constructor
    int_buffer::int_buffer(int_buffer&& rhs): start(nullptr), last(nullptr){
        std::swap(rhs.start, start);
        std::swap(rhs.last, last);
    }

    //Copy tilldelning
    int_buffer& int_buffer::operator= (const int_buffer& rhs){
        int_buffer buffer(rhs);
        std::swap(start, buffer.start);
        std::swap(last, buffer.last);
        return *this;
    }
    //Move tilldelning
    int_buffer& int_buffer::operator= (int_buffer&& rhs){
        std::swap(start, rhs.start);
        std::swap(last, rhs.last);
        return *this;
    }

    int& int_buffer::operator[](size_t index){ return start[index]; }

    const int& int_buffer::operator[](size_t index) const { return start[index]; }

    size_t int_buffer::size() const{
        return std::distance(start, last);
    }

    int* int_buffer::begin(){
        return start;
    }
    int* int_buffer::end(){ 
        return last;
    }
    const int* int_buffer::begin() const {
        return start;
    }
    const int* int_buffer::end() const { 
        return last; 
    }

    int_buffer::~int_buffer(){
        delete[] start;
    }
 