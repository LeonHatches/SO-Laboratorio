#include <iostream>
#include <mutex>
#include <thread>

int counter = 0;
std::mutex counter_mutex;

void increment_counter() {
    std::lock_guard<std::mutex> bloqueo(counter_mutex);
    ++counter;
    std::cout << "Thread " << std::this_thread::get_id()
              << " counter = " << counter << '\n';
}

int main() {
    std::thread t1(increment_counter);
    std::thread t2(increment_counter);
    t1.join();
    t2.join();
}
