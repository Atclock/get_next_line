*This project has been created as part of the 42 curriculum by yabuzano.*

# get_next_line

## Description

`get_next_line` is a 42 project that implements:

```c
char	*get_next_line(int fd);
```

The function reads and returns one line at a time from a file descriptor. It uses `read()`, dynamic memory allocation, and a static variable to preserve unread data between calls.

The bonus version also supports multiple file descriptors simultaneously.

## Instructions

Compile the mandatory part with:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 \
	get_next_line.c get_next_line_utils.c
```

Compile the bonus with:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 \
	get_next_line_bonus.c get_next_line_utils_bonus.c
```

`BUFFER_SIZE` can be changed during compilation.

The returned line must be freed by the caller.

## Algorithm

The implementation keeps unread data inside a static **stash**.

1. `r2s()` reads and appends data until a newline or EOF is reached.
2. `extract()` creates the line that will be returned.
3. `trim()` removes the returned line and keeps the remaining data for the next call.

For the bonus, the stash is an array indexed by file descriptor, allowing multiple files to be read without mixing their states.

## Resources

- [File descriptors | Wikipedia] (https://en.wikipedia.org/wiki/File_descriptor)
- [Read manual] (https://man7.org/linux/man-pages/man2/read.2.html)
- [Open manual] (https://man7.org/linux/man-pages/man2/open.2.html)

### AI Usage

AI was used to explain concepts, evaluate the algorithm, debug memory and linker issues, test edge cases.
