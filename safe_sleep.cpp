#include <thread>
#include <chrono>
#include <cstdio>
#include <cstdlib>

int main(int argc, char* argv[]) {
    int64_t secs = 5;
    char* end = NULL;

    if (argc < 2) goto sleep;

    secs = strtoll(argv[1], &end, 10);
    if (*end != '\0') {
        fprintf(stderr, "%s: Malformed integer: %s\n", argv[0], argv[1]);
        exit(1);
    }
    if (secs < 0) {
        fprintf(stderr, "%s: Refusing to sleep less than 0 seconds.\n", argv[0]);
        exit(1);
    }
    if (secs > 24 * 60 * 60) {
        fprintf(stderr, "%s: Refusing to sleep more than one day.\n", argv[0]);
        exit(1);
    }


sleep:

    auto t = std::chrono::seconds(secs);
    std::this_thread::sleep_for(t);

    return 0;
}
