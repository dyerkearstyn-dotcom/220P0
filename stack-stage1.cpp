/*
 * stack-stage1.cpp
 *
 * Method definitions for the stack implementation (stage 1).
 *
 * Author: Kearstyn Dyer
 */

#include "stack-stage1.h"
#include <iostream>

using namespace std;


string stack::top() {
    return _data[-1];
}

void stack::push(const string &s){
    int sizes= sizeof(_data)/sizeof(string);
    if(sizes==data_size){
        int temp = 2*data_size;
        string* tempArr = new string[temp];
        for(int i=0;i<=data_size;i++){
            tempArr[i]=_data[i];
        }
        delete[] _data;
        *_data=*tempArr;
    }
    
    data_size+=1;
    _data[data_size-1]=s;
}

void stack::pop(){
        _data->pop_back();
        data_size -=1;
}

size_t stack::size(){
    return data_size;
}

bool stack::is_empty(){
    if(data_size==0){
        return true;
    }
    return false;
}
