#include <unistd.h>

int main() {
    const char *msg = "Hello, System Call from Linux!\n";
    write(1, msg, 32);
    return 0;
}
