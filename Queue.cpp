#include "Queue.h"


Queue::Node::Node() {
    data = 0;
}


Queue::Node::Node(int data) {
    this->data = data;
}


Queue::Node::~Node() {
    delete next;
    next = nullptr;
}


int Queue::Node::get_data() const {
    return data;
}


Queue::Node *Queue::Node::get_next() const {
    return next;
}


void Queue::Node::attach(Node *node) {
    next = node;
}


void Queue::Node::detach() {
    next = nullptr;
}


Queue::Queue() = default;


Queue::Queue(const Queue &other) {
    Node cur = other.get_head();
    for (int i = 0; i < other.get_size(); i++) {
        add_to_end(cur.get_data());
    }
}


Queue::Queue(int arr[], int size) {
    if (size != 0) {
        for (int i = 0; i < size; i++) {
            add_to_end(arr[i]);
        }
    }
}


Queue::~Queue() {
    delete head;
}


int Queue::get_head() const {
    return head->get_data();
}


bool Queue::is_empty() const {
    return size == 0;
}


void Queue::add_to_end(int value) {
    if (end == nullptr)
        head = end = new Node(value);
    else {
        end->attach(new Node(value));
        end = end->get_next();
    }
    size++;
}


void Queue::remove_head() {
    if (!is_empty()) {
        Node *ptr = head;
        head = head->get_next();
        ptr->detach();
        delete ptr;
        size--;
        if (is_empty())
            end = nullptr;
    }
}


void Queue::clear() {
    delete head;
    head = nullptr;
    end = nullptr;
    size = 0;
}


int Queue::get_size() const {
    return size;
}
