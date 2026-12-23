#include <cstring>
#include <iostream>
#include <unistd.h>
using namespace std;
int main(int argc, const char* args[]) {
    if(argc != 2) {
        return - 1;
    }
    const char firstLetter = ' ';
    const char *text = args[1];
    size_t size = strlen(text);
    char temp[size + 1];
    temp[size] = '\0';
    memset(temp, ' ', size);
    printf("\x1b[2J");
    for(int i = 0; i < size; i++) {
        for(int j = firstLetter; j <= text[i]; j++) {
            temp[i] = (char)j;
            printf("\x1b[H");
            printf("%s", temp);
            fflush(stdout);
            usleep(5000);
        }
    }
    cout<<endl;
    return 0;
}
