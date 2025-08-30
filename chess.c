typedef enum
{
    NONE,
    PAWN,
    KNIGHT,
    BISHOP,
    ROOK,
    KING,
    QUEEN
} Piece;

typedef enum
{
    BLACK,
    WHITE
} Color;

typedef struct
{
    Piece piece;
    Color color;
} Square;

Square board[8][8] = {
    {{ROOK, BLACK}, {KNIGHT, BLACK}, {BISHOP, BLACK}, {QUEEN, BLACK}, {KING, BLACK}, {BISHOP, BLACK}, {KNIGHT, BLACK}, {ROOK, BLACK}},
    {{PAWN, BLACK}, {PAWN, BLACK}, {PAWN, BLACK}, {PAWN, BLACK}, {PAWN, BLACK}, {PAWN, BLACK}, {PAWN, BLACK}, {PAWN, BLACK}},
    [7] = {{ROOK, WHITE}, {KNIGHT, WHITE}, {BISHOP, WHITE}, {QUEEN, WHITE}, {KING, WHITE}, {BISHOP, WHITE}, {KNIGHT, WHITE}, {ROOK, WHITE}},
    [6] = {{PAWN, WHITE}, {PAWN, WHITE}, {PAWN, WHITE}, {PAWN, WHITE}, {PAWN, WHITE}, {PAWN, WHITE}, {PAWN, WHITE}, {PAWN, WHITE}},
};

struct pinball_machine
{
    char name[40];
    int year;
    enum
    {
        EM,
        SS
    } type;
    int players;
};

enum
{
    NORTH,
    SOUTH,
    EAST,
    WEST
} direction;

int piece_value[] = {200, 9, 5, 3, 3, 1};

int main(void)
{
    int y = 0;
    int x = 0;
    switch (direction)
    {
    case NORTH:
        y--;
        break;
    case SOUTH:
        y++;
        break;
    case EAST:
        x++;
        break;
    case WEST:
        x--;
        break;
    }
}