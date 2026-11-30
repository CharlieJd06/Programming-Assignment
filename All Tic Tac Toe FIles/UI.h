#ifndef UI_H
#define UI_H

void menu_ui(void) {
    printf("\n");
    printf(" /$$$$$$$$ /$$$$$$  /$$$$$$        /$$$$$$$$ /$$$$$$   /$$$$$$        /$$$$$$$$ /$$$$$$  /$$$$$$$$\n");             //All forward slashes are doubled so it prints them regularly. Single ones are used by the printf normaly and output nothing
    printf("|__  $$__/|_  $$_/ /$$__  $$      |__  $$__//$$__  $$ /$$__  $$      |__  $$__//$$__  $$| $$_____/\n");
    printf("   | $$     | $$  | $$  \\__/         | $$  | $$  \\ $$| $$  \\__/         | $$  | $$  \\ $$| $$      \n");
    printf("   | $$     | $$  | $$               | $$  | $$$$$$$$| $$               | $$  | $$  | $$| $$$$$   \n");
    printf("   | $$     | $$  | $$               | $$  | $$__  $$| $$               | $$  | $$  | $$| $$__/   \n");
    printf("   | $$     | $$  | $$    $$         | $$  | $$  | $$| $$    $$         | $$  | $$  | $$| $$      \n");
    printf("   | $$    /$$$$$$|  $$$$$$/         | $$  | $$  | $$|  $$$$$$/         | $$  |  $$$$$$/| $$$$$$$$\n");
    printf("   |__/   |______/ \\______/          |__/  |__/  |__/ \\______/          |__/   \\______/ |________/\n");
    printf("\n\n");
    printf("  C00319968\t\t\t\t  C00318107\t\t\t\t  C00322937\n");
    printf("\n\n");
    printf("\t\t\t\t\t1. Play one game\n\n");
    printf("\t\t\t\t\t2. Tournament mode\n\n");
    printf("\t\t\t\t\t3. Exit\n\n");
    printf("\t\t\t\t\tEnter choice: ");
}

int select_board_size(void) {
    int size;
    do {
        printf("\n\t\t\t\t\tChoose board size (3 or 4): ");
        if (scanf("%d", &size) != 1) {
            while (getchar() != '\n');
            size = 0;
        }
        if (size != 3 && size != 4)
            printf("\n\t\t\t\t\tPlease choose 3 or 4.\n");
    } while (size != 3 && size != 4);
    return size;
}
#endif
