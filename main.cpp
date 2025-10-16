/*
    Laboration: 1
    Kurs: DT047G
    Namn: Apostolos Karamitsas (apka2300)
    Beskrivning: Main
*/


#include "int_buffer.h"
#include "int_sorted.h"
#include <bits/stdc++.h>
#include <iostream>

int_buffer f(int_buffer buf){

    int x = 0;

    for(int* i = buf.begin(); i != buf.end(); i++){
        x++;
        *i = x;
    }

    for(const int* i = buf.begin(); i != buf.end(); i++ ){
        std::cout << *i << " ";
    }
    std::cout << "" << std::endl;
    return buf;
};

int main(){

    f(int_buffer(10));

    //
    int_buffer buffer(10); 
    int x = 0;
    for(auto& a: buffer){
        x++;
        a = x;
    }

    for(const auto a: buffer){
        std::cout << a << " ";
    }
    std::cout << std::endl;

    //Copy - > Move - > Destr
    int_buffer buffer2 = f(buffer); 
    //Copy -> Move Consct -> Move tilldeln
    buffer2 = f(buffer);

    int_sorted sorted_buff(nullptr, 0);
    
    srand(time(0));
    for(int i = 0; i < 100; i++){
        sorted_buff.insert(rand());
    }

    for(const int* i = sorted_buff.begin(); i != sorted_buff.end(); i++){
        std::cout << *i << " ";
    }

    std::cout << "End" << std::endl;
    int_sorted sorted_bufftest(nullptr, 0);
    
    std::cout << "New buffer created:" << std::endl;
    for(int i = 0; i < 10; i++){ sorted_bufftest.insert(rand()); }
    
    for(const int* i = sorted_bufftest.begin(); i != sorted_bufftest.end(); i++){
        std::cout << *i << " ";
    }
    std::cout << std::endl << "Merging buffers:" << std::endl;
    int_sorted merged_buffer = sorted_buff.merge(sorted_bufftest);
    for(const int* i = merged_buffer.begin(); i != merged_buffer.end(); i++){
        std::cout << *i << " ";
    }
    std::cout << std::endl << "Merged_buffer size: " << merged_buffer.size() <<std::endl;

    int_buffer buffer3 = f(int_buffer(5));
    int_buffer buffer4 = f(int_buffer(6));
    
    int_buffer buffer5 = buffer4;

    for(const int* i = buffer5.begin(); i != buffer5.end(); i++){
        std::cout << *i << " ";
    }
    
    buffer5 = buffer3;
    
    std::cout << std::endl;
    
    for(const int* i = buffer5.begin(); i != buffer5.end(); i++){
        std::cout << *i << " ";
    }

    int_buffer testbuffer(5);
    for(auto& index: testbuffer){
        index += rand();
    }
    std::cout << std::endl;
    for(const int* i = testbuffer.begin(); i != testbuffer.end(); i++){
        std::cout << *i << " ";
    }

    std::cout << std::endl << "Cut: " << std::endl;

    int_buffer halfbuffer(testbuffer.begin(), 2);
    for(const int* i = halfbuffer.begin(); i != halfbuffer.end(); i++){
        std::cout << *i << " ";
    }

}