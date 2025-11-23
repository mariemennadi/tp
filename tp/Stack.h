#pragma once
#ifndef STACK_H
#define STACK_H

#include <iostream>

template <typename T>
class Stack {
private:
    T* data;           
    int capacity;     
    int topIndex;     

public:
    Stack(int maxCapacity);
    ~Stack();
    Stack(const Stack& other);
    Stack& operator=(const Stack& other);
    void push(const T& element);
    void pop();
    T top() const;
    bool vide() const;
    bool plein() const;
    void afficher() const;
};
#include "Stack.cpp"

#endif

