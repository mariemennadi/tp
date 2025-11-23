#ifndef STACK_CPP
#define STACK_CPP

#include "Stack.h"
#include <iostream>

template <typename T>
Stack<T>::Stack(int maxCapacity) : capacity(maxCapacity), topIndex(-1) {
    data = new T[capacity];
}

template <typename T>
Stack<T>::~Stack() {
    delete[] data;
}

template <typename T>
Stack<T>::Stack(const Stack& other) : capacity(other.capacity), topIndex(other.topIndex) {
    data = new T[capacity];
    for (int i = 0; i <= topIndex; ++i) {
        data[i] = other.data[i];
    }
}

template <typename T>
Stack<T>& Stack<T>::operator=(const Stack& other) {
    if (this != &other) {
        delete[] data;
        capacity = other.capacity;
        topIndex = other.topIndex;
        data = new T[capacity];
        for (int i = 0; i <= topIndex; ++i) {
            data[i] = other.data[i];
        }
    }
    return *this;
}

template <typename T>
void Stack<T>::push(const T& element) {
    if (plein()) {
        std::cout << "Erreur: La pile est pleine! Impossible d'empiler " << element << std::endl;
        return;
    }
    data[++topIndex] = element;
}

template <typename T>
void Stack<T>::pop() {
    if (vide()) {
        std::cout << "Erreur: La pile est vide! Impossible de dépiler" << std::endl;
        return;
    }
    --topIndex;
}

template <typename T>
T Stack<T>::top() const {
    if (vide()) {
        std::cout << "Erreur: La pile est vide!" << std::endl;
        return T(); 
    }
    return data[topIndex];
}

template <typename T>
bool Stack<T>::vide() const {
    return topIndex == -1;
}

template <typename T>
bool Stack<T>::plein() const {
    return topIndex == capacity - 1;
}

template <typename T>
void Stack<T>::afficher() const {
    if (vide()) {
        std::cout << "Pile vide" << std::endl;
        return;
    }

    std::cout << "Contenu de la pile (du sommet vers la base): ";
    for (int i = topIndex; i >= 0; --i) {
        std::cout << data[i];
        if (i > 0) std::cout << " <- ";
    }
    std::cout << std::endl;
}

#endif
