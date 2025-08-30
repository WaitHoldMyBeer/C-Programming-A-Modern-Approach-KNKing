/*
01. void *myalloc(n) {
    void *p = malloc(n);
    if (*p == NULL) {
        printf("---No Space for Malloc");
    }
    return p;
}

02. char *duplicate(char *str)
{
    char *p;

    p = malloc(strlen(str) + 1);
    if (p == NULL)
        return p;
    strcpy(p, str);
    return p;
}

03. int *create_array(int n, int initial_value) {
    int *p = malloc(sizeof(int)*n);
    if (p == NULL) {
        return p;
    }
    for (int i = 0; i < n; i++) {
        p[i]=initial_value;
    }
    return p;
}

04. struct rectangle *p;
p = malloc(sizeof(struct rectangle));
*p = (struct rectangle) {(struct point) {10, 25}, (struct point) {20, 15}};

05. struct {
    union {
        char a, b;
        int c;
    } d;
    int e[5];
} f, *p = &f;

(a) illegal. Should be p->d.b;
(b) legal.
(c) legal.
(d) illegal. Cannot use arrow to access element

06.
struct node *delete_from_list(struct node *list, int n)
{
    struct node *cur;

    for (cur = list; cur != NULL && (cur->next)->value != n; cur = cur->next)
        ;
    if (cur == NULL)
    {
        return list;
    }
    if (list->value == n)
        list = cur->next;
        free(cur);
    else
    {
        cur->next = cur->next->next;
}
    return list;
}

07. P->next will be null. So, we need a placeholder pointer. *q.

for (p = first; p != NULL; p=q) {
    q = p->next;
    free(p);
}

08.

struct node *top;

void make_empty(void) {
    struct node *temp;
    while(top != NULL) {
        temp = top->next;
        free(top);
        top = temp;
    }
}

bool is_empty(void) {
    return top == NULL;
}

bool push(int n) {

    struct node *temp = malloc(sizeof(struct node));

    if (temp == NULL) {
        return false;
    }

    temp->value = n;
    temp->next = top;
    top = temp;

    return true;
}

int pop(void) {
    struct node *temp = top;
    int value = top->value;

    if (is_empty()) {
        stack_underflow();
    }

    top = top->next;
    free(temp);

    return value;
}

void stack_underflow()
{
    printf("Not enough operands in expression.");
    exit(EXIT_SUCCESS);
}

09. this is true because (x)->a = (*x).a | Then (&x)->a = (x.a);

10.
void print_part(struct part *p)
{
    printf("Part number: %d\n", p->number);
    printf("Part name: %s\n", p->name);
    printf("Quantity on hand: %d\n", p->on_hand);
}

11. int count_occurences(struct node *list, int n) {
    int count = 0;
    for (;list!=NULL; list=list->next) {
        if (list->value == n)
            count++;
    }
    return count;
}

12. struct node *find_last(struct node *list, int n)
{
    struct node *last;
    for (; list != NULL; list = list->next) {
        if (list->value = n)
            last = list;
    }
    return last;
}

13. because null could be zero, if the new_node's value is greater than the value of the last element, we would go
forever. Also, if the new_node has the smallest value of the list, prev is going to be null, which isn't accounted for.

struct node *insert_into_ordered_list(struct node *list, struct node *new_node)
{
    struct node *cur = list, *prev = NULL;
    while (cur != NULL && cur->value <= new_node->value) {
        prev = cur;
        cur = cur->next;
    }
    if (prev == NULL) {
        new_node->next = list;
        list = new_node;
    }
    else {
        prev->next = new_node;
        new_node->next = cur;
    }
    return list;
}

14. void *delete_from_list(struct node **list, int n)
{
    struct node *cur, *prev;

    for (cur = *list, prev = NULL; cur != NULL && (*cur).value != n; prev = cur, cur = cur->next)
        ;
    if (cur == NULL)
    {
    }
    if (prev == NULL)
        *list = cur->next;
    else
    {
        prev->next = cur->next;
    }
    free(cur);
}

15.
Answer: 3
This program finds what value squared plus itself is equal to twelve and returns it. Alternatively, f1
runs through incremental integer values until it finds one which, when passed to f2, returns 0;

16.
int sum(int (*f)(int), int start, int end) {
    int sum = 0;
    while (start <= end) {
        sum += f(start);
        start++;
    }
    return sum;
}

17. qsort(&a[50], 50, sizeof(a[0]), cmp);

18.
int compare_parts(const void *p, const void *q)
{
    /*const struct part *p1 = p;
    const struct part *q1 = q;

    if (p1->number < q1->number) {
        return 1;
    }
    if (p1->number > q1->number) {
        return -1;
    }
    return 0;*/

/*
if (((struct part *)p)->number < ((struct part *)q)->number)
    return -1;
if (((struct part *)p)->number > ((struct part *)q)->number)
    return 1;
return 0;

return (((struct part *)p)->number - ((struct part *)q)->number);


return strcmp((struct part *)p->name, (struct part *)q->name);
}

19. void execute_command(char *str) {
int cmd_len = sizeof(file_cmd)/sizeof(file_cmd[0]);
for (int i= 0; i < cmd_len; i++) {
    if (strcmp(file_cmd[i], str) == 0) {
        file_cmd[i].cmd_pointer();
        return;
    }
}
}

*/