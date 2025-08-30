#ifndef LINE_H
#define LINE_H
void clear_line(void);

void add_word(const char *word);

/**
 * returns number of characters left in current line
 */
int space_remaining(void);

/**
 * writes current line with justification
 */
void write_line(void);

/**
 * Writes current line without justification.
 */
void flush_line(void);

#endif