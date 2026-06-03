#include <etcd/Client.hpp>
#include <chrono> 
#include <thread>
#include <iostream>

int main(int argc, char** argv)
{
    int T = 1;

    if(argc > 1)
        T = std::stoi(argv[1]);

    etcd::Client client("http://127.0.0.1:2379");

    int value = 0;

    while(true)
    {
        client.put(
            "test_point",
            std::to_string(value)
        ).wait();

        std::cout << "Written: "
                  << value
                  << std::endl;

        value++;

        std::this_thread::sleep_for(
            std::chrono::seconds(T)
        );
    }

    return 0;
}