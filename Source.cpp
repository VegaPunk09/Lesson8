#include <iostream>

void counting_function() {
    static int CLK = 0; 
    CLK++; 
    std::cout << "Number of calls to the counting_function(): " << CLK << std::endl;
}

int main(int argc, char** argv)
{
    for (int i = 0; i < 15; i++)
    {
        counting_function();
    }

    return EXIT_SUCCESS;
}