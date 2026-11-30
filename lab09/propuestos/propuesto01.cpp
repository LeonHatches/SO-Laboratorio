#include <iostream>
#include <mutex>
#include <thread>

std::mutex salida;

void foo() {
    std::lock_guard<std::mutex> bloqueo(salida);
    std::cout << "estoy en foo\n";
}

void bar() {
    std::lock_guard<std::mutex> bloqueo(salida);
    std::cout << "estoy en bar\n";
}

int main() {
    std::thread t1(foo), t2(bar), t3(foo), t4(bar);
    t1.join();
    t2.join();
    t3.join();
    t4.join();
}
