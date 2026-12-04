#include "stdio.h"
#include "windows.h"
#include "stdlib.h"
#include "string.h"

#define WIDTH 160
#define HEIGHT 50

void gotoxy(int x, int y) {
    COORD c = {(SHORT)x, (SHORT)y};
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

int main() {

    char message[] = "HAPPY NEW YEAR!";

    char *portrait[] = {
        "                                           .:^~~~^:",
        "                                        .:^^~!!77?JYJJ7!^.",
        "                                    :~7!!77JYJ?777777??77~^.",
        "                                  :7J?!!7J5GBGP55YJ?7!!777!!~:",
        "                                 ^JJ77?J5GB###BBBGGPYJ?777!!!!~:",
        "                                ^??77?YPGB######BBBGGP5Y?7!!~~!!^",
        "                               ^?777?YPGBBB###B#BBBBGGGP5J7!!~~~!^",
        "                              .77777J5PGBBBBBBBBBBBBBGGPP5J7!!~~~~:",
        "                              77!!JYPGGBBBB##BBBBBBBGGPP55Y7!~~~~.",
        "                             .777!7J5GBBBB#####BBBBBBBGGGPP5Y!!^^~~:",
        "                             ^!!~!?J555555PGGBBBBBBBGPYYJ?777!~~^^~~.",
        "                            .~~~~7JJJJYY5YYY5PGGBGGP5YYY5YJ?7!~~^^~~:",
        "                            :~~^~JY55YJJ???JY5PGBGP5YYYJ7~!!!77~^:^^^",
        "                            ^~^:!5PPPYJ5?!!JYPPGBBPY5Y5J!!JJJYJ!~^:^^.",
        "                           .~^:^!PGBB##BBGPGGGBB#BGP5PGGPPPGPP5?~^::^.",
        "                           :~^:^~PBBB#############BGPGGBBBBBGGPY!^::::",
        "                           ^^::^~5BBB####BBBBB####BGGPG###BBGGPY7^::::",
        "                          .^^::^^?GBBBBBBGGGBBGGGGP5P55GBBGGGP5J!::.::",
        "                          :^::^~:^5GGGGGGPGBBGPGGGP5555PPPPPPP5J~::.::",
        "                          :^:::^:.!PGGGPP555PPPPPP5YJJJ??YPPP55?.::.::",
        "                          :^:.:^:..!5GGPPPPYYYYYYJJ???7?5PPPP57.....::",
        "                          :::..:... :?PGGGGGGPPP55YYYY55PP5Y?^......::",
        "                          .::.........^?PGGGBBBGGGGGGPPP5Y?~. ... ..::.",
        "                          .::....  ... ^J5PPGGBBBBBGGPY?!~~~:. .  ..:::",
        "                          ::::::.     :?JY55P5555YYJ?7!!7??7!~:..  ..::.",
        "                         ::^^:^::!??7?YYY55PPPP55YYYYYY55YJ???7!!^~7J7~^:",
        "                        .^^^!?Y5G##GP555555PPPPPPPPPPP55YYJJJYJJJ??YBBGP5Y?!~^:.",
        "                    :^!7??YYPGBB##B5YY5PP555PPPPPPPPPP55YYYYYYJJJJ5B#BBBBBBBBBBGPY?~.",
        "                :7YGB#############&BP5PPPPP55PPPPPGPPP55YYYJJJJY5G##BB##BBBBB#&&&&&&B5!."
    };

    int rows = sizeof(portrait) / sizeof(portrait[0]);
    int centerX = 30;
    int centerY = 7;

    int frame, i, x;
    int offsetX, offsetY;
    int direction;

    HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE);

while (1) {

for (frame = 0; frame < 50; frame++) 
{

system("cls");

    for (i = 0; i < rows; i++) {
    gotoxy(centerX, centerY + i);
    printf("%s", portrait[i]);
    }

    gotoxy(WIDTH - 1 - (frame * 3) % (WIDTH + strlen(message)), 43);
    printf("%s", message);
    Sleep(100);
}

for (frame = 1; frame <= 12; frame++) 
{

system("cls");

    for (i = 0; i < rows; i++) 
{

    if (i < rows / 2) {
    offsetY = -(frame * (rows / 2 - i) / 5);
    } else {
    offsetY = (frame * (i - rows / 2 + 1) / 5);
    } if (i % 2 == 0) {
    direction = -1;
    } else {
    direction = 1;
    }

offsetX = direction * frame * 2;

    int newX = centerX + offsetX;
    int newY = centerY + i + offsetY;

if (newY >= 0 && newY < 42 &&
    newX >= 0 && newX < WIDTH) {

    gotoxy(newX, newY);
    printf("%s", portrait[i]);
    }
}

gotoxy(WIDTH - 1 - (frame * 3) % (WIDTH + strlen(message)), 43);
printf("%s", message);

Sleep(100);
}

system("cls");
Sleep(500);
}

    return 0;
}
