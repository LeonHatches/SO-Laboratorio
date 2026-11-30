#include <chrono>
#include <iostream>
#include <thread>

void sleepThread() {
    std::this_thread::sleep_for(std::chrono::minutes(1));
}

int main() {
    std::thread t1(sleepThread);
    std::thread t2(sleepThread);

    std::cout << "ID asociado con thread1= " << t1.get_id() << std::endl;
    std::cout << "ID asociado con thread2= " << t2.get_id() << std::endl;

    t1.join();
    t2.join();
}
