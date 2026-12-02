#include <stdio.h>
#include <string.h>

/* Command handlers must be declared before the table that refers to them. */
void new_cmd(void);
void open_cmd(void);
void close_cmd(void);
void close_all_cmd(void);
void save_cmd(void);
void save_as_cmd(void);
void save_all_cmd(void);
void print_cmd(void);
void exit_cmd(void);

struct {
    char *cmd_name;
    void (*cmd_pointer)(void);
} file_cmd[] = {
    {"new",       new_cmd},
    {"open",      open_cmd},
    {"close",     close_cmd},
    {"close all", close_all_cmd},
    {"save",      save_cmd},
    {"save as",   save_as_cmd},
    {"save all",  save_all_cmd},
    {"print",     print_cmd},
    {"exit",      exit_cmd},
};

#define NUM_CMDS (sizeof(file_cmd) / sizeof(file_cmd[0]))

/*
 * Searches file_cmd[] for a command whose name matches `name`.
 * If found, calls the associated function and returns 1.
 * If not found (or name is NULL), returns 0.
 */
int execute_cmd(const char *name)
{
    size_t i;

    if (name == NULL)
        return 0;

    for (i = 0; i < NUM_CMDS; i++) {
        if (strcmp(name, file_cmd[i].cmd_name) == 0) {
            file_cmd[i].cmd_pointer();
            return 1;
        }
    }
    return 0;
}

/* ---- Stub handlers and a small test driver ---- */

void new_cmd(void)       { puts("new command"); }
void open_cmd(void)      { puts("open command"); }
void close_cmd(void)     { puts("close command"); }
void close_all_cmd(void) { puts("close all command"); }
void save_cmd(void)      { puts("save command"); }
void save_as_cmd(void)   { puts("save as command"); }
void save_all_cmd(void)  { puts("save all command"); }
void print_cmd(void)     { puts("print command"); }
void exit_cmd(void)      { puts("exit command"); }

int main(void)
{
    const char *tests[] = {"new", "save as", "close all", "bogus"};
    size_t i;

    for (i = 0; i < sizeof(tests) / sizeof(tests[0]); i++) {
        if (!execute_cmd(tests[i]))
            printf("\"%s\": unknown command\n", tests[i]);
    }
    return 0;
}
