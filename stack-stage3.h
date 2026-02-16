/*
 * stack-stage3.h
 *
 * Implements a simple stack class using dynamic arrays.
 * This may be implemented in 3 stages:
 *   Stage 1: non-template stack class storing strings,
 *            unsafe copies/assignments
 *   Stage 2: template stack class, unsafe copies/assignments
 *   Stage 3: template stack class, safe copies/assignments
 *
 * Note: no underflow detection is performed.  Performing pop() or top()
 * on an empty stack results in undefined behavior (possibly crashing your
 * program)!
 *
 * Author: Kearstyn Dyer
 */

#ifndef _STACK_H
#define _STACK_H
#include <iostream>

template<typename T>
class stack{
    private:
    T *_data; 
    int data_size;
    int capacity;

    public:
    stack(){
        data_size=0;
        capacity = 1;
        _data = new T[capacity];
    }
    stack<T>& operator=(const stack<T>& other){
        if(this != &other){
            delete[] _data;
            data_size = other.data_size;
            capacity = other.capacity;
            _data = new T[capacity];
            for (int i=0;i<data_size;i++){
                _data[i]=other._data[i];
            }
        }
        return *this;
        
    }
    stack(const stack<T>& other){
        data_size=other.data_size;
        capacity = other.capacity;
        _data = new T[capacity];
        for (int i=0;i<data_size;i++){
            _data[i]=other._data[i];
        }
    }
    ~stack(){
        delete[] _data;
    }

    T top() {
        return _data[data_size-1];
    }

    void push(const T &s){
        if(data_size==capacity){
            int newcap = capacity*2;
            T* tempArr=new T[newcap];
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
    void pop(){
        data_size-=1;
    }
    size_t size(){
        return data_size;
    }
    bool is_empty(){
        if(data_size==0){
            return true;
        }
        return false;
    }
};


#endif
