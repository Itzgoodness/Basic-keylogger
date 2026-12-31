#include <iostream>
#include <fcntl.h>
#include <unistd.h>
#include <linux/input.h>


std::string Keycodes(int code){
    if (code == KEY_A) return "A";
    if (code == KEY_B) return "A";
    if (code == KEY_C) return "A";
    if (code == KEY_D) return "A";
    if (code == KEY_E) return "A";
    if (code == KEY_A) return "A";
    if (code == KEY_A) return "A";
    if (code == KEY_A) return "A";
    if (code == KEY_A) return "A";
    if (code == KEY_A) return "A";
    if (code == KEY_A) return "A";
    if (code == KEY_A) return "A";
    if (code == KEY_A) return "A";
    if (code == KEY_A) return "A";
    if (code == KEY_A) return "A";
    if (code == KEY_A) return "A";
    if (code == KEY_A) return "A";
    if (code == KEY_A) return "A";
    if (code == KEY_A) return "A";

    return "?";
}

int main(){
    int inputfd = open("/dev/input/event3",O_RDONLY);
    if (inputfd == -1)
        {
            std::cerr << "Error opening file";
            return 1;
        }
        struct input_event ev;     
    while (true)
    {
        ssize_t bruh =read(inputfd, &ev, sizeof(ev));

        if (ev.type == EV_KEY && ev.value == 1)
        {
            std::cout << Keycodes(ev.code) << "\n";
        }

        
        
    }
    
}