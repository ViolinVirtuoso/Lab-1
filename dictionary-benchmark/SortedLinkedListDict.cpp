#include "SortedLinkedListDict.hpp"
void SortedLinkedListDict::insert(int key) {
    // create new node
    Node* newNode = new Node(key);

    // if there's nothing in the list, there's nothing to sort
    if (head == nullptr) {
        head = newNode;
    }

    // otherwise, insert the element in a sorted position
    else {
        Node* i = head;
        while (i->next != nullptr) {
            i = i->next;
        }
        i->next = newNode;
    }
}
bool SortedLinkedListDict::lookup(int key) const {
    // if the head is our target, return true
    if (head->data == key)
        return true;

    // otherwise, look through the rest of the list
    else {
        Node* i = head;
        while (i->data != key && i->next != nullptr) {
            i = i->next;
        }

        if (i->data == key)
            return true;
    }
    return false;
}
void SortedLinkedListDict::remove(int key) {
    // utility iterator
    Node* i = head->next;

    // if the head is the target, remove it
    if (head->data == key) {
        head = i;
    }

    // otherwise, find the target
    else {
        while (i->next->data != key) {
            i = i->next;
        }

        // if we're in the middle of the list,
        // make sure that the pointer chain remains unbroken
        if (i->next->data == key && i->next->next != nullptr) {
            i->next = i->next->next;
        }

        // if we're at the end of the list,
        // cut off the last element
        else if (i->next->data == key && i->next->next == nullptr) {
            i->next == nullptr;
        }
    }
}