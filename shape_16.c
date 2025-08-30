#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <math.h>

struct point
{
    int x, y;
};

struct rectangle
{
    struct point upper_left, lower_right;
};

struct shape
{
    enum
    {
        RECTANGLE,
        CIRCLE
    } shape_kind;
    struct point center;
    union
    {
        struct rectangle rectangle;
        struct
        {
            int radius;
        } circle;
    } u;
} s;

struct rectangle move_rectangle(struct rectangle r, int x_shift, int y_shift);
double area(struct shape s);
int rect_area(struct rectangle r);
struct point center(struct rectangle r);

double area(struct shape s)
{
    if (s.shape_kind == RECTANGLE)
    {
        return (double)rect_area(s.u.rectangle);
    }
    else
    {
        return (double)s.u.circle.radius * s.u.circle.radius * 3.14159;
    }
}

struct shape move(struct shape s, int x_shift, int y_shift)
{
    if (s.shape_kind == RECTANGLE)
    {
        s.u.rectangle = move_rectangle(s.u.rectangle, x_shift, y_shift);
        s.center = center(s.u.rectangle);
        return s;
    }
    else
    {
        s.center = (struct point){s.center.x + x_shift, s.center.y + y_shift};
        return s;
    }
}

struct shape scale(struct shape s, double scale_factor)
{
    if (s.shape_kind == CIRCLE)
    {
        s.u.circle.radius = (int)s.u.circle.radius * scale_factor;
        return s;
    }
    else
    {
        int height, width;
        width = s.u.rectangle.upper_left.x - s.u.rectangle.lower_right.x;
        height = s.u.rectangle.upper_left.y - s.u.rectangle.lower_right.y;
        s.u.rectangle.lower_right.x -= height / 2 * scale_factor;
        s.u.rectangle.lower_right.y += width / 2 * scale_factor;
        s.u.rectangle.upper_left.x += height / 2 * scale_factor;
        s.u.rectangle.upper_left.y -= width / 2 * scale_factor;
        s;
    }
}

int rect_area(struct rectangle r)
{
    int height, width;
    width = r.upper_left.x - r.lower_right.x;
    height = r.upper_left.y - r.lower_right.y;

    return fabs(width * height);
}

struct point center(struct rectangle r)
{
    int height, width;
    width = r.upper_left.x - r.lower_right.x;
    height = r.upper_left.y - r.lower_right.y;

    return ((struct point){(int)height / 2 + r.lower_right.x, (int)width / 2 + r.upper_left.y});
}

struct rectangle move_rectangle(struct rectangle r, int x_shift, int y_shift)
{
    return (struct rectangle){(struct point){r.upper_left.x + x_shift, r.upper_left.y + y_shift}, (struct point){r.lower_right.x + x_shift, r.lower_right.y + y_shift}};
}

bool within(struct rectangle r, struct point p)
{
    if (p.x > r.upper_left.x || p.x < r.lower_right.y)
    {
        return false;
    }
    if (p.y > r.lower_right.y || p.y < r.upper_left.y)
    {
        return false;
    }
    return true;
}

int main(void)
{
    struct rectangle *p;
    p = malloc(sizeof(struct rectangle));
    *p = (struct rectangle){(struct point){10, 25}, (struct point){20, 15}};
    printf("(%d,%d) (%d,%d)", p->upper_left.x, p->upper_left.y, p->lower_right.x, p->lower_right.y);
}