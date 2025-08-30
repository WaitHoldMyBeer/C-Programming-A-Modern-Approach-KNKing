/*
1.  yes. These are legal on an individual basis. This structure has two members, x and y, both of which are ints. The arguable second line is fine because the declaration happens within the namespace.

2.
(a) struct {
    double real, imaginary;
} c1, c2, c3;

(b) struct {
    double real, imaginary;
} c1 = {0.0, 1.0}, c2 = {1.0, 0.0}, c3;

(c) c1 = c2. This only requires one statement because assignment is legal.

(d) c3.real = c1.real + c2.real;
    c3.imaginary = c1.imaginary + c2.imaginary;

3.
(a)
struct complex {
    double real, imaginary;
};

(b) struct complex c1, c2, c3;

(c) struct complex make_complex(double real, double imaginary) {
    return (struct complex) {real, imaginary};
}

(d) struct complex add_complex(struct complex a, struct complex b) {
    return (struct complex) {a.real + b.real, a.imaginary + b.imaginary};
}

4.  (a) typedef structure {
    double real, imaginary;
} complex;

    (b) complex c1, c2, c3;

    (c) complex make_complex(double real, double imaginary) {
        complex newcomplex = {real, imaginary};
        return newcomplex;
    }

    (d) complex make_complex(complex a, complex b) {
        complex newcomplex;
        newcomplex.real = a.real + b.real;
        newcomplex.imaginary = a.imaginary + b.imaginary;
    }

5. (a) int day_of_year(struct date d)
{
    int month_days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int total = 0;
    int month = date.month
    for (int i = 0; i < month; i++) {
        total += month_days[i];
    }
    if (month > 2 && d.year % 4 == 0 && d.year % 100 != 0) {
        total++;
    }
    total += date.days;
    return total;
}
    (b) //returns -1 if d1 is earler than d2, 1 if vice versa, 0 if same
        int compare_dates(struct date d1, struct date d2) {
        int d1day = day_of_year(d1);
        int d2day = day_of_year(d2);

        if (d1day > d2day) {
            return 1;
        } else if (d2day > d1day) {
         return -1;
        }
        else {
            return 0;
        }
    }

6. struct time split_time(long total_seconds) {
    struct {
        int hours, minutes, seconds;
    } newtime;
    newtime.hours = total_seconds/3600;
    total_seconds = total_seconds % 3600;
    newtime.minutes = total_seconds/60;
    newtime.seconds = total_seconds%60;

    return newtime;
}

7. (a)
struct fraction reduce(struct fraction frac)
{
    int num = frac.numerator, den = frac.denominator, temp;
    while (den != 0)
    {
        temp = den;
        den = num % den;
        num = temp;
    }
    return ((struct fraction){frac.numerator / num, frac.denominator / num});
}

(b) struct fraction add(struct fraction f1, struct fraction f2)
{
    int numerator, denominator;
    return reduce((struct fraction){f1.numerator * f2.denominator + f2.numerator * f1.denominator, f1.denominator * f2.denominator});
}

(c) struct fraction subtract(struct fraction f1, struct fraction f2)
{
    return reduce((struct fraction){f1.numerator * f2.denominator - f2.numerator * f1.denominator, f1.denominator * f2.denominator});
}

(d) struct fraction multiply(struct fraction f1, struct fraction f2)
{
    return reduce((struct fraction){f1.numerator * f1.numerator, f2.denominator * f2.denominator});
}

(e) struct fraction divide(struct fraction f1, struct fraction f2)
{
    return reduce((struct fraction){f1.numerator * f2.denominator, f2.numerator * f1.denominator});
}

8. (a) const struct color = {255, 0, 255};

   (b) const struct color = {255, .blue = 255};

9. (a)

int get_value(int value) {
    if (value > 255) {
        return 255;
    }
    if (value < 0) {
    return 0;
    }
    return value;
}

struct color make_color(int red, int green, int blue) {
    return ((struct color) {get_value(red), get_value(green), get_value(blue)});
}

(b) bool equal_color(struct color color1, struct color color2) {
    if (color1.red != color2.red) {
        return false;
    }
    if (color1.green != color2.green) {
        return false;
    }
    if (color1.blue != color2.blue) {
        return false;
    }
    return true;
}

(c) struct color brighter(struct color c) {
    if (c.red == 0 && c.green == 0 && c.blue == 0) {
        return (struct color) {3, 3, 3};
    }
    if (c.red < 3) {
        c.red = 3;
    }
    if (c.green < 3) {
        c.green = 3;
    }
    if (c.blue < 3) {
        c.blue = 3;
    }
    c.red = (int) c.red/0.7;
    c.green = (int) c.green/0.7;
    c.blue = (int) c.blue/0.7;

    if (c.red > 255) {
        c.red = 255;
    }
        if (c.green > 255) {
        c.green = 255;
    }
    if (c.blue > 255) {
        c.blue = 255;
    }
    return (struct color) {.red = c.red, .green = c.green, .blue = c.blue};
}

(d) struct color darker(struct color c) {
    if (c.red == 0 && c.green == 0 && c.blue == 0) {
        return (struct color) {3, 3, 3};
    }
    if (c.red < 3) {
        c.red = 3;
    }
    if (c.green < 3) {
        c.green = 3;
    }
    if (c.blue < 3) {
        c.blue = 3;
    }
    c.red = (int) c.red*0.7;
    c.green = (int) c.green*0.7;
    c.blue = (int) c.blue*0.7;

    if (c.red > 255) {
        c.red = 255;
    }
        if (c.green > 255) {
        c.green = 255;
    }
    if (c.blue > 255) {
        c.blue = 255;
    }
    return (struct color) {.red = c.red, .green = c.green, .blue = c.blue};
}

10. (a) int rect_area(struct rectangle r)
{
    int height, width;
    width = r.upper_left.x - r.lower_right.x;
    height = r.upper_left.y - r.lower_right.y;

    return fabs(width * height);
}

(B) struct point center(struct rectangle r) {
    int height, width;
    width = r.upper_left.x - r.lower_right.x;
    height = r.upper_left.y - r.lower_right.y;

    return ((struct point) {(int) height/2 + r.lower_right.x, (int) width/2 + r.upper_left.y});
}

(c) struct rectangle move(struct rectangle r, int x_shift, int y_shift) {
    return (struct rectangle) {(struct point) {r.upper_left.x + x_shift, r.upper_left.y + y_shift}, (struct point) {r.lower_right.x + x_shift, r.lower_right.y+y_shift}};
}

(d) bool within(struct rectangle r, struct point p) {
    if (p.x > r.upper_left.x || p.x < r.lower_right.y) {
        return false;
    }
    if (p.y > r.lower_right.y || p.y < r.upper_left.y) {
        return false;
    }
    return true;
}

11. 20 bytes

12. 28

13. (a) legal
    (b) legal
    (c) illegal. must use s.u or s.u.rectangle
    (d) legal
    (e) illegal. s.u.circle.radius (first set s.shape_kind to rectangle)'
    (f) illegal. s.u.circle.radius

14. (a) double area(struct shape s)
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

(b) struct shape move(struct shape s, int x_shift, int y_shift)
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

(c) struct shape scale(struct shape s, double scale_factor)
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

15. (a) enum days_of_week {
    SUNDAY, MONDAY, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY, SATURDAY
};
    (b) typedef enum {SUNDAY, MONDAY, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY, SATURDAY} Days_of_week;

16. (a) True
    (b) False Enums have function block and scope
    (c) True
    (d) false
    (e) true

17. (a) legal
    (b) legal and unsafe
    (c) legal and unsafe
    (d) legal
    (e) legal

18. typedef enum
{
    NONE,
    PAWN,
    KNIGHT,
    BISHOP,
    ROOK,
    KING,
    QUEEN
} Piece;

typedef enum {
    BLACK, WHITE
} Color;

(b) typedef struct {
    Piece piece;
    Color color;
} Square;

(c) Square board[8][8];

(d) Square board[8][8] = {
    {{ROOK, BLACK}, {KNIGHT, BLACK}, {BISHOP, BLACK}, {QUEEN, BLACK}, {KING, BLACK}, {BISHOP, BLACK},
    {KNIGHT, BLACK}, {ROOK, BLACK}}, {{PAWN, BLACK}, {PAWN, BLACK}, {PAWN, BLACK}, {PAWN, BLACK},
    {PAWN, BLACK}, {PAWN, BLACK}, {PAWN, BLACK}, {PAWN, BLACK}}, [7] = {{ROOK, WHITE}, {KNIGHT, WHITE},
    {BISHOP, WHITE}, {QUEEN, WHITE}, {KING, WHITE}, {BISHOP, WHITE}, {KNIGHT, WHITE}, {ROOK, WHITE}},
    [6] = {{PAWN, WHITE}, {PAWN, WHITE}, {PAWN, WHITE}, {PAWN, WHITE}, {PAWN, WHITE}, {PAWN, WHITE},
    {PAWN, WHITE}, {PAWN, WHITE}},
};

19. struct pinball_machine {
    char name[40];
    int year;
    enum {EM, SS} type;
    int players;
};

20. switch (direction)
    {
    case NORTH:
        y--;
        break;
    case SOUTH:
        y++;
        break;
    case EAST: x++; break;
    case WEST: x--; break;
}

21. (a) 0, 1, 2, 3 respectively
    (b) 11, 12, 13, respectively
    (c) 14, 15, 16, 24, 25, respectively
    (d) 45, 46, 47, 37, 38, 39, respectively


22. (a) int piece_value[] = {200, 9, 5, 3, 3, 1};
    (b) int piece_value[] = {[KING] = 200, [QUEEN] = 9, [ROOK] = 5, [BISHOP] = 3, [KNIGHT] = 3, [PAWN] = 1};
*/