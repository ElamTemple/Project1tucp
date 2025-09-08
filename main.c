#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <sys/stat.h>
#include <unistd.h>
#include <sys/types.h>
#include <dirent.h>

int existFile(const char *entryName);
int isFile(const char *fileName);
void copyFile(const *fileName, char const *destName, char const *sourceName);

int main(int argc, char *argv[]) {
    if (argc != 2) {

    }
}