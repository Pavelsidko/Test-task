#include <etcd/Watcher.hpp>
#include <iostream>
#include <thread>

int main()
{
    etcd::Watcher watcher(
        "http://127.0.0.1:2379",
        "test_point",
        [](etcd::Response const& resp)
        {
            if(resp.events().size())
            {
                auto const& ev = resp.events().front();

                std::cout
                    << "New value: "
                    << ev.kv().as_string()
                    << std::endl;
            }
        }
    );

    while(true)
    {
        std::this_thread::sleep_for(
            std::chrono::seconds(1)
        );
    }

    return 0;
}