/*
** EPITECH PROJECT, 2025
** G-PSU-100-STG-1-1-bsmyls-17
** File description:
** info_file
*/

#include <sys/types.h>
#include <sys/stat.h>
#include <unistd.h>
#include <stdio.h>
#include <sys/sysmacros.h>

int main(int argc, char **argv)
{
    struct stat st;

    if (argc != 2) {
        printf("Usage: %s <file>\n", argv[0]);
        return 84;
    }

    if (lstat(argv[1], &st) == -1) {
        perror("lstat");
        return 84;
    }

    printf("Name: %s\n", argv[1]);
    printf("Inode: %ld\n", (long)st.st_ino);
    printf("Hard Link: %ld\n", (long)st.st_nlink);
    printf("Size: %ld\n", (long)st.st_size);
    printf("Allocated space: %ld\n", (long)(st.st_blocks * 512));
    printf("UID: %ld\n", (long)(st.st_uid));
    printf("GID: %ld\n", (long)(st.st_gid));
}