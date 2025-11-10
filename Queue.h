#pragma once

class Queue {
protected:
    class Node {
        int data;
        Node *next = nullptr;

    public:
        Node();

        Node(int data);

        ~Node();

        int get_data() const;

        Node *get_next() const;

        void attach(Node *node);

        void detach();
    };

    Node *head = nullptr;
    Node *end = nullptr;
    int size = 0;

public:
    Queue();

    Queue(const Queue &other);

    Queue(int arr[], int size);

    ~Queue();

    bool is_empty() const;

    void add_to_end(int value);

    int get_head() const;

    void remove_head();

    void clear();

    int get_size() const;
};
