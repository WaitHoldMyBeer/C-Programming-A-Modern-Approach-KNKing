/*
1.  (b) doesn't work because the value being passed is a pointer to a character.
    (c) doesn't work because the function expects a pointer but is being passeed a character value.
    (e) doesn't work because this isn't a pointer
    (h) doesn't work because this is a pointer
    (i) doesn't work because this is a value and expects a string
    (j) this will print two new line characters

2.  (a) illegal b/c p is address
    (b) a
    (c) abc\n
    (d) illegal because *p is character

3.  i = 12 s = "abc34" j = 56

4. (a) int read_line(char str[], int n)
{
    int ch, i = 0;

    while ((ch = getchar()) == ' ');

    while ((ch = getchar()) != '\n')
    {
        if (i < n)
            str[i++] = ch;
    }
    str[i] = '\0';
    return i;
}

(b)int read_line(char str[], int n)
{
    int ch, i = 0;

    (a) while ((ch = getchar()) == ' ');

    while ((ch = getchar()) != '\n')
    {
        if (i < n)
            str[i++] = ch;
    }
    str[i] = '\0';
    return i;
}

(c) int read_line(char str[], int n)
{
    int ch, i = 0;

    while ((ch = getchar()) != '\n')
    {
        if (i < n)
            str[i++] = ch;
    }
    str[i] = '\n';
    return i;
}

(d) int read_line(char str[], int n)
{
    int ch, i = 0;

    while ((ch = getchar()) != '\n')
    {
        if (i < n)
            str[i++] = ch;
    }
    str[i] = '\0';
    return i;
}

6. int censor(char str[], int n) {
    char *p = str;
    while(*(p[2]) != '\n') {
        if (*p == 'f' && p[1] == 'o' && p[2] == 'o') {
            for (int i = 0; i < 3; i++) {
                p[i] = 'x';
            }
        }
        p++;
    }
}

7. (a)

8. tired-or-wired?

9. computer s\nience

10. *q has undefined location

11. int strcmp(char *s, char *t)
{

    for (; *s = *t;)
    {
        if (*s++ == '\0')
            return 0;
        t++;
    }
    return s*-t*;
}

12. void get_extension(const char *file_name, char *extension)
{
    *extension = '\n';
    while (*file_name++ != '.' && strlen(file_name))
        ;
    strcpy(extension, file_name);
}

13. void build_index_url(const char *domain, char *index_url) {
    strcat(index_url, strcat("http://www.",strcat(domain, "/index.html")));
}

14. prints Grinch;

15. (a) 3
    (b) 0
    (c) returns the index of the first character not in second string.

16. int count_spaces(const char s[])
{
    int count = 0;
    for (*s)
        if (*s++ == ' ')
            count++;
    return count;
}

17. bool test_extension(const char *file_name, const char *extension) {
    while (*file_name++ != '.' && strlen(file_name))
        ;
    while(*file_name) {
        if (toupper(*file_name++) != toupper(*extension++)) {
            return false;
        }
    }
    return true;
}

18. void remove_filename(char *url) {
    for (char *p = url + strlen(url); p >= url; p--) {
        if (*p == '/') {
            *p = '\n';
        }
        break;
    }
}
*/