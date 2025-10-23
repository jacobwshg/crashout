#include <unistd.h>
#include <iostream>
#include <cstddef>
#include <cstdlib>
#include <csignal>

int 
main()
{
    /* Reset text color when quitting with Ctrl+c */
    std::signal(
        SIGINT,
        [](int sig)
        {
            std::cout << "\x1b[0m" << "\n";
            std::exit(0);
        }
    );

    constexpr int ncolors { 8 };
    const std::size_t linewidth { 6 };
    static std::size_t cnt { 0 };

    while ( 1 )
    {
        /* Randomize and set color for next crashout */
        int color_id { std::rand() % ncolors };
        std::cout << "\x1b[1;9" << color_id << "m";

        /* Crash out */
        std::cout << "Crashing out\t";

        if ( ++cnt == linewidth )
        /* Wrap to new line */
        {
            std::cout << "\n";
            cnt = !cnt;
        }
/*
        else 
        {
            std::cout << std::flush;
        }
*/
        usleep(100000);
    }
    return 0;
}

