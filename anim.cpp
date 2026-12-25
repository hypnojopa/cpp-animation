#include <cstring>
#include <iostream>
#include <unistd.h>
using namespace std;
int main(int argc, const char* args[]) {
    if(argc != 2) {
        return -1;
    };
    const char *text = args[1];
    size_t size = strlen(text);
    char animation[size + 1];
    animation[size] = '\0';
    memset(animation, ' ', size);
    printf("\x1b[2J");
    for(int i = 0; i < size; i++) {
        for(char j = 32; j <= text[i]; j++) {
            animation[i] = (char)j;
            printf("\x1b[H");
            printf("%s", animation);
            fflush(stdout);
            usleep(3000);
        }
    }
    cout<<endl;
    return 0;
}
