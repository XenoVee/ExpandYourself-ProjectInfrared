#include <iostream>
#include <thread>

#include <asio.hpp>


#include "Server.h"

int main() {
    try {
        asio::io_context io;
        std::cout<<"Hellos"<<std::endl;
        //Server s{io, 25000};
        
        io.run();
    } catch (const std::exception& e) {
        //std::cerr << "Server error: " << e.what() << "\n";
        return 1;
    }

    return 0;
}
