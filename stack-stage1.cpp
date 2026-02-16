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

stack::stack(){
    data_size=0;
    capacity = 1;
    _data = new string[capacity];
}

string stack::top() {
    return _data[data_size-1];
}

void stack::push(const string &s){
    if(data_size==capacity){
        int newcap = capacity*2;
        string* tempArr=new string[newcap];
        for (int i=0;i<data_size;i++){
            tempArr[i]=_data[i];
        }
        capacity = newcap;
        delete[] _data;
        _data = tempArr;
    }
    _data[data_size]=s;
    data_size+=1;
}

void stack::pop(){
    data_size-=1;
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
