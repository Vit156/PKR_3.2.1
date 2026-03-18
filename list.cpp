#include "list.h"

void enqueue(Elem*& first, Elem*& last, Info value) {
    Elem* tmp = new Elem;
    tmp->info = value;
    tmp->link = nullptr;
    if (last != nullptr)
        last->link = tmp;
    last = tmp;
    if (first == nullptr)
        first = tmp;
}

bool isSorted(Elem* L) {
    if (L == nullptr || L->link == nullptr)
        return true;

    while (L->link != nullptr) {
        if (L->info > L->link->info)
            return false;
        L = L->link;
    }
    return true;
}

void clear(Elem*& first) {
    while (first != nullptr) {
        Elem* tmp = first->link;
        delete first;
        first = tmp;
    }
}