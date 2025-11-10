#include <iostream>

#include "Queue.h"


int sol(Queue queue, int k, int t) {
    if (k <= 0)
        return -1;
    int time = 0;
    int cust_count;
    Queue wheel;
    while (!queue.is_empty()) {
        time += t;
        cust_count = queue.get_size() > k ? k : queue.get_size();
        for (int i = 0; i < cust_count; i++) {
            wheel.add_to_end(queue.get_head() - 1);
            queue.remove_head();
        }
        for (int i = 0; i < cust_count; i++) {
            if (wheel.get_head() > 0)
                queue.add_to_end(wheel.get_head());
            wheel.remove_head();
        }
        time += 2 * cust_count;
    }
    return time;
}

int main() {
    int customers[] = {2, 4, 4};
    std::cout << sol(Queue(customers, sizeof(customers)/sizeof(customers[0])), 2, 1) << std::endl;
}
