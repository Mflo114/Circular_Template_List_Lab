/*
Name: Marcos Flores
Date: 3/23/2026
Purpose: It creates and manages a playlist using a circular linked list
Assignment: Lab Activities: Circular List Template
*/

#ifndef CIRCULARTEMPLATEDLIST_LINKEDLIST_H
#define CIRCULARTEMPLATEDLIST_LINKEDLIST_H

#include "Media.h"
#include <iostream>

// ✅ ADDED TEMPLATE
template <typename T>
struct Node {
    // Data is now templated instead of hard-coded
    T data;
    Node<T>* next;

    // Constructor initializes data and pointer
    Node(T value) : data(value), next(nullptr) {}
};

// === 5. Hard-coded LinkedList Class (Singly, Non-Circular) ===
// This list is now templated and circular.
template <typename T>
class LinkedList {
private:
    Node<T>* head;

    // ✅ ADDED for circular functionality
    Node<T>* tail;
    Node<T>* current;

public:
    // Constructor: Initializes an empty list
    LinkedList() : head(nullptr), tail(nullptr), current(nullptr) {}

    // Destructor: Cleans up all nodes and the Media objects they point to.
    ~LinkedList() {
        if (head == nullptr) return;

        Node<T>* temp = head;
        Node<T>* next_node = nullptr;

        // Traverse circular list safely
        do {
            next_node = temp->next;

            // Delete the Media object stored in the node's data pointer
            delete temp->data;

            // Delete the node itself
            delete temp;

            temp = next_node;
        } while (temp != head);

        head = nullptr;
        tail = nullptr;
        current = nullptr;

        std::cout << "\n[Playlist cleanup complete. All memory deallocated.]" << std::endl;
    }

    // Insertion: Adds a new Media pointer to the end of the list.
    void insert(T newMedia) {
        Node<T>* newNode = new Node<T>(newMedia);

        if (head == nullptr) {
            // Case 1: List is empty. New node becomes the head.
            head = tail = newNode;
            tail->next = head; // ✅ circular link
            current = head;
        } else {
            // Case 2: Add to end and maintain circular link
            tail->next = newNode;
            tail = newNode;
            tail->next = head; // ✅ circular link
        }
    }

    // Traversal: Displays all media items in the list.
    void displayList() const {
        if (head == nullptr) {
            std::cout << "\n[Playlist is empty.]" << std::endl;
            return;
        }

        std::cout << "\n--- Current Playlist ---" << std::endl;

        Node<T>* temp = head;
        int index = 1;

        // ✅ changed to circular traversal
        do {
            std::cout << index++ << ". " << temp->data->toString() << std::endl;
            temp = temp->next;
        } while (temp != head);

        std::cout << "------------------------" << std::endl;
    }

    // Simple play method for demonstration
    void playCurrent() const {
        if (current != nullptr) {
            current->data->play(); // Calls the virtual play() method
        } else {
            std::cout << "[Playlist is empty. Nothing to play.]" << std::endl;
        }
    }

    // ✅ NEW REQUIRED METHOD
    void playNext() {
        if (current == nullptr) {
            std::cout << "[Playlist is empty.]" << std::endl;
            return;
        }

        current->data->play();
        current = current->next; // circular movement
    }
};

#endif //CIRCULARTEMPLATEDLIST_LINKEDLIST_H