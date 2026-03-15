# include <stdio.h>
# include <syslog.h>
# include <errno.h>
# include <string.h>

int main(int argc, char **argv) {
    int exit_code = 0;
    FILE *file_ptr;
    char *error_msg;

    openlog("writer", 0,  LOG_USER);
    if (argc == 3) {
        file_ptr = fopen(argv[1], "w");
        if (file_ptr == NULL) {
            exit_code = 1;
            error_msg = strerror(errno);
            syslog(LOG_ERR, "Failed to open file %s => %s", argv[1], error_msg);
        } else {
            fprintf(file_ptr, "%s", argv[2]);
            syslog(LOG_DEBUG, "Writing %s to %s", argv[2], argv[1]);
        }
    } else {
        exit_code = 1;
        syslog(LOG_ERR, "Invalid program arguments => Expecter 2 but got %d", argc - 1);
    }
    closelog();
    return exit_code;
}
