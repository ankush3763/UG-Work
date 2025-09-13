#ifndef FIFO_CONFIG_H
#define FIFO_CONFIG_H

#include <fcntl.h>

#define FIFO1 "mrduck.fifo.1"
#define FIFO2 "mrduck.fifo.2"

mode_t FIFO_MODE = S_IRUSR | S_IWUSR | S_IRGRP | S_IROTH;

#define CONTENT_FILE "content.txt"

#endif // FIFO_CONFIG_H

