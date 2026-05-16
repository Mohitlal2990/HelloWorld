#include <stdio.h>

enum Result {
    OUTSIDE,
    INSIDE
};

struct Point {
    float x;
    float y;
};

struct Rectangle {
    struct Point bottom_left;
    struct Point top_right;
};

float compute_area(struct Rectangle rect) {
    return (rect.top_right.x - rect.bottom_left.x) *
           (rect.top_right.y - rect.bottom_left.y);
}

enum Result is_point_inside(struct Point point, struct Rectangle rect) {
    if (point.x >= rect.bottom_left.x && point.x <= rect.top_right.x &&
        point.y >= rect.bottom_left.y && point.y <= rect.top_right.y) {
        return INSIDE;
    }
    return OUTSIDE;
}

int main(void) {
    float x, y;
    scanf("%f", &x);
    scanf("%f", &y);

    struct Point bottom_left = {0.0f, 0.0f};
    struct Point top_right = {3.0f, 3.0f};
    struct Rectangle rect = {bottom_left, top_right};

    struct Point test_point = {x, y};

    float area = compute_area(rect);
    enum Result result = is_point_inside(test_point, rect);

    printf("Rectangle's area is %.2f\n", area);
    if (result == INSIDE) {
        printf("The point is inside of the rectangle.\n");
    } else {
        printf("The point is outside of the rectangle.\n");
    }

    return 0;
}
