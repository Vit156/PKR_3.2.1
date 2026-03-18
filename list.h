#ifndef LIST_H
#define LIST_H

typedef int Info;
struct Elem {
    Elem* link;
    Info info;
};

void enqueue(Elem*& first, Elem*& last, Info value);
bool isSorted(Elem* L);
void clear(Elem*& first);

#endif