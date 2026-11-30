#include <stdio.h>

struct Rectangle {
    int width;
    int height;
};

int getArea(struct Rectangle r) {
    return r.width * r.height;
}

int main() {
    struct Rectangle box = {12, 5};
    printf("Rectangle Area: %d\n", getArea(box));
    return 0;
}
