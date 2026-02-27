#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

void printboard(char a, char b, char c, char d, char e, char f, char g, char h, char j, char p, char q, char r, char s, char t, char u, char v, char w, char y);

int main() {

    int mode;

    printf("........................................................................................\n");
    printf("........................................................................................\n");
    printf("....###########....######....######......###########.......###..........######..........\n");
    printf("........###..........##.....##...............##..........##...##.......##...............\n");
    printf("........###..........##....##................##.........##.....##.....##................\n");
    printf("........###..........##....##................##........###########....##................\n");
    printf("........###..........##.....##...............##.......##.........##....##...............\n");
    printf("........###........######....#####...........##......##...........##....######..........\n");
    printf("........................................................................................\n");
    printf("........................................................................................\n");
    printf("...................##############.......#######.........##########..TM..................\n");
    printf(".........................##...........##.......##.......##..............................\n");
    printf(".........................##........ ##...........##.....##..............................\n");
    printf(".........................##.........##...........##.....########........................\n");
    printf(".........................##..........##.........##......##..............................\n");
    printf(".........................##............#########........##..............................\n");
    printf(".........................##.............................##########......................\n");
    printf("........................................................................................\n");
    printf("..........................................................@ All rights reserved.........\n");
    printf("........................................................................................\n\n\n");


    printf("\nEnter the game mode: (1) Singleplayer (2) Multiplayer (3) Watch Computer vs Computer: ");
    scanf("%d", &mode);

    printf("\n");

    if (mode == 1)
    {
        
        srand(time(NULL));
        
        while(1)
        {
            char a = ' ', b = ' ', c = ' ', d = ' ', e = ' ', f = ' ', g = ' ', h = ' ', j = ' ';
            char p = '1', q = '2', r = '3', s = '4', t = '5', u = '6', v = '7', w = '8', y = '9';

            printf("\n");

            printf("You will be playing against the COMPUTER\n");
            printf("The HUMAN(X) goes first\n\n\n");

            printboard(a, b, c, d, e, f, g, h, j, p, q, r, s, t, u, v, w, y);

            for (int i = 0; i < 9; i++)
            {
                int x, usernum;

                if (i%2 == 0)
                {
                    printf("Which Box would you like to mark?: ");
                    scanf("%d", &usernum);

                    printf("\n");

                    x = usernum;

                    if ((x == 1 && p == ' ') || (x == 2 && q == ' ') || (x == 3 && r == ' ') || (x == 4 && s == ' ') || (x == 5 && t == ' ') || (x == 6 && u == ' ') || (x == 7 && v == ' ') || (x == 8 && w == ' ') || (x == 9 && y == ' ')) 
                    {
                        printboard(a, b, c, d, e, f, g, h, j, p, q, r, s, t, u, v, w, y);
                        printf("Please mark an empty box :(\n\n\n");
                        i--;
                        continue;
                    }

                    switch (x)
                    {
                    case 1:                                      // if(x == 1) { a = 'X'; p = ' '}
                        a = 'X';
                        p = ' ';
                        break;
                    case 2:
                        b = 'X';
                        q = ' ';
                        break;
                    case 3:
                        c = 'X';
                        r = ' ';
                        break;
                    case 4:
                        d = 'X';
                        s = ' ';
                        break;
                    case 5:
                        e = 'X';
                        t = ' ';
                        break;
                    case 6:
                        f = 'X';
                        u = ' ';
                        break;
                    case 7:
                        g = 'X';
                        v = ' ';
                        break;
                    case 8:
                        h = 'X';
                        w = ' ';
                        break;
                    case 9:
                        j = 'X';
                        y = ' ';
                        break;
                    
                    default:
                        break;
                    }
                }
                else
                {
                    while (1)
                    {   
                        
                        if (a == b && b == 'O' && c == ' ') x = 3; 
                        else if (a == c && c == 'O' && b == ' ') x = 2;
                        else if (b == c && c == 'O' && a == ' ') x = 1;
                        else if (d == e && e == 'O' && f == ' ') x = 6; 
                        else if (d == f && f == 'O' && e == ' ') x = 5;
                        else if (e == f && f == 'O' && d == ' ') x = 4;
                        else if (g == h && h == 'O' && j == ' ') x = 9; 
                        else if (g == j && j == 'O' && h == ' ') x = 8;
                        else if (h == j && j == 'O' && g == ' ') x = 7;
                        else if (a == d && d == 'O' && g == ' ') x = 7; 
                        else if (a == g && g == 'O' && d == ' ') x = 4;
                        else if (d == g && g == 'O' && a == ' ') x = 1;
                        else if (b == e && e == 'O' && h == ' ') x = 8;
                        else if (b == h && h == 'O' && e == ' ') x = 5;
                        else if (e == h && h == 'O' && b == ' ') x = 2;
                        else if (c == f && f == 'O' && j == ' ') x = 9; 
                        else if (c == j && j == 'O' && f == ' ') x = 6;
                        else if (f == j && j == 'O' && c == ' ') x = 3;
                        else if (a == e && e == 'O' && j == ' ') x = 9; 
                        else if (a == j && j == 'O' && e == ' ') x = 5;
                        else if (e == j && j == 'O' && a == ' ') x = 1;
                        else if (c == e && e == 'O' && g == ' ') x = 7; 
                        else if (c == g && g == 'O' && e == ' ') x = 5;
                        else if (e == g && g == 'O' && c == ' ') x = 3;

                        else if (c == e && e == 'X' && g == ' ') x = 7; 
                        else if (c == g && g == 'X' && e == ' ') x = 5; 
                        else if (e == g && g == 'X' && c == ' ') x = 3;
                        else if (a == b && b == 'X' && c == ' ') x = 3; 
                        else if (a == c && c == 'X' && b == ' ') x = 2;
                        else if (b == c && c == 'X' && a == ' ') x = 1;
                        else if (d == e && e == 'X' && f == ' ') x = 6;
                        else if (d == f && f == 'X' && e == ' ') x = 5;
                        else if (e == f && f == 'X' && d == ' ') x = 4;
                        else if (g == h && h == 'X' && j == ' ') x = 9;
                        else if (g == j && j == 'X' && h == ' ') x = 8;
                        else if (h == j && j == 'X' && g == ' ') x = 7;
                        else if (a == d && d == 'X' && g == ' ') x = 7;
                        else if (a == g && g == 'X' && d == ' ') x = 4;
                        else if (d == g && g == 'X' && a == ' ') x = 1;
                        else if (b == e && e == 'X' && h == ' ') x = 8;
                        else if (b == h && h == 'X' && e == ' ') x = 5;
                        else if (e == h && h == 'X' && b == ' ') x = 2;
                        else if (c == f && f == 'X' && j == ' ') x = 9;
                        else if (c == j && j == 'X' && f == ' ') x = 6;
                        else if (f == j && j == 'X' && c == ' ') x = 3;
                        else if (a == e && e == 'X' && j == ' ') x = 9;
                        else if (a == j && j == 'X' && e == ' ') x = 5;
                        else if (e == j && j == 'X' && a == ' ') x = 1;

                        else if (e == ' ') x = 5;  
                        else if (a == 'X' && j == 'X' && b == ' ') x = 2;
                        else if (c == 'X' && g == 'X' && b == ' ') x = 2;                       
                        else if (a == ' ') x = 1;
                        else if (c == ' ') x = 3;
                        else if (g == ' ') x = 7;
                        else if (j == ' ') x = 9;
                             
                        else
                        {
                            x = (rand() % 9) + 1;
                        }

                        if ((x == 1 && a == ' ') || (x == 2 && b == ' ') || (x == 3 && c == ' ') || (x == 4 && d == ' ') || (x == 5 && e == ' ') || (x == 6 && f == ' ') || (x == 7 && g == ' ') || (x == 8 && h == ' ') || (x == 9 && j == ' ')) 
                        {
                            break;
                        }
                                                       
                    }
                    switch (x)
                    {
                    case 1:
                        a = 'O';
                        p = ' ';
                        break;
                    case 2:
                        b = 'O';
                        q = ' ';
                        break;
                    case 3:
                        c = 'O';
                        r = ' ';
                        break;
                    case 4:
                        d = 'O';
                        s = ' ';
                        break;
                    case 5:
                        e = 'O';
                        t = ' ';
                        break;
                    case 6:
                        f = 'O';
                        u = ' ';
                        break;
                    case 7:
                        g = 'O';
                        v = ' ';
                        break;
                    case 8:
                        h = 'O';
                        w = ' ';
                        break;
                    case 9:
                        j = 'O';
                        y = ' ';
                        break;
                    
                    default:
                        break;
                    }
                }

                if (i%2 == 1)
                {
                    
                    printboard(a, b, c, d, e, f, g, h, j, p, q, r, s, t, u, v, w, y);

                }

                if (i%2 == 0)
                {
                    printf("The HUMAN marks box %d with X\n\n\n", x);
                }
                else
                {
                    printf("The COMPUTER marks box %d with O\n\n\n", x);
                }
                
                if ((a == b && b == c && c != ' ') || (d == e && e == f && f != ' ') || (g == h && h == j && j != ' ') || (a == d && d == g && g != ' ') || (b == e && e == h && h != ' ') || (c == f && f == j && j != ' ') || (a == e && e == j && j != ' ') || (c == e && e == g && g != ' '))
                {
                    char p = ' ', q = ' ', r = ' ', s = ' ', t = ' ', u = ' ', v = ' ', w = ' ', y = ' ';

                    if (i%2 == 0)
                    {

                        printboard(a, b, c, d, e, f, g, h, j, p, q, r, s, t, u, v, w, y);

                        printf("*********************\n");
                        printf("The HUMAN WINS\n");
                        printf("*********************\n\n");
                    }
                    else
                    {
                        char p = ' ', q = ' ', r = ' ', s = ' ', t = ' ', u = ' ', v = ' ', w = ' ', y = ' ';

                        printboard(a, b, c, d, e, f, g, h, j, p, q, r, s, t, u, v, w, y);

                        printf("*********************\n");
                        printf("The COMPUTER WINS\n");
                        printf("*********************\n\n");
                    }
                    
                    break;
                }

                if (i == 8)
                {

                    printboard(a, b, c, d, e, f, g, h, j, p, q, r, s, t, u, v, w, y);

                    printf("************************\n");
                    printf("II'S A DRAW!!!!!\n");
                    printf("************************\n\n");
                }
                 
            }

            char play;

            printf("Would you like to play again?(Y/N): ");
            scanf(" %c", &play);

            printf("\n");

            if (play == 'Y' || play == 'y')
            {
                continue;
            }
            else
            {
                break;
            }
            
            
        }
        
    }
    else if (mode == 2)
    {
        char name1[10], name2[10];

        printf("Enter Player 1: ");
        scanf("%s", name1);

        printf("Enter Player 2: ");
        scanf("%s", name2);

        printf("\n");

        printf("%s VS %s\n\n", name1, name2);

        while(1)
        {
            
            char a = ' ', b = ' ', c = ' ', d = ' ', e = ' ', f = ' ', g = ' ', h = ' ', j = ' ';
            char p = '1', q = '2', r = '3', s = '4', t = '5', u = '6', v = '7', w = '8', y = '9';

            srand(time(NULL));

            int x = rand() % 2;

            if (x == 0)
            {
                printf("%s(X) goes first\n%s(O) goes second\n\n\n", name1, name2);
            }
            else
            {
                printf("%s(X) goes first\n%s(O) goes second\n\n\n", name2, name1);
            }

            printboard(a, b, c, d, e, f, g, h, j, p, q, r, s, t, u, v, w, y);

            for (int i = 0; i < 9; i++)
            {
                char play;

                if ((x == 0 && i%2 == 0))
                {
                    printf("%s(X) ", name1);
                }
                else if ((x == 1 && i%2 == 1))
                {
                    printf("%s(O) ", name1);
                }
                else if (x == 0 && i%2 == 1)
                {
                    printf("%s(O) ", name2);
                }
                else
                {
                    printf("%s(X) ", name2);
                }
                
                
                printf("which box would you like to mark?: ");
                scanf(" %c", &play);

                printf("\n\n");

                if ((play == '1' && p == ' ') || (play == '2' && q == ' ') || (play == '3' && r == ' ') || (play == '4' && s == ' ') || (play == '5' && t == ' ') || (play == '6' && u == ' ') || (play == '7' && v == ' ') || (play == '8' && w == ' ') || (play == '9' && y == ' ')) 
                {
                    printboard(a, b, c, d, e, f, g, h, j, p, q, r, s, t, u, v, w, y);
                    printf("Please mark an empty box :(\n\n\n");
                    i--;
                    continue;
                }

                if (i%2 == 0)
                {
                    switch (play)
                    {
                    case '1':
                        a = 'X';
                        p = ' ';
                        break;
                    case '2':
                        b = 'X';
                        q = ' ';
                        break;
                    case '3':
                        c = 'X';
                        r = ' ';
                        break;
                    case '4':
                        d = 'X';
                        s = ' ';
                        break;
                    case '5':
                        e = 'X';
                        t = ' ';
                        break;
                    case '6':
                        f = 'X';
                        u = ' ';
                        break;
                    case '7':
                        g = 'X';
                        v = ' ';
                        break;
                    case '8':
                        h = 'X';
                        w = ' ';
                        break;
                    case '9':
                        j = 'X';
                        y = ' ';
                        break;
                    
                    default:
                        break;
                    }

                }
                else
                {
                    switch (play)
                    {
                    case '1':
                        a = 'O';
                        p = ' ';
                        break;
                    case '2':
                        b = 'O';
                        q = ' ';
                        break;
                    case '3':
                        c = 'O';
                        r = ' ';
                        break;
                    case '4':
                        d = 'O';
                        s = ' ';
                        break;
                    case '5':
                        e = 'O';
                        t = ' ';
                        break;
                    case '6':
                        f = 'O';
                        u = ' ';
                        break;
                    case '7':
                        g = 'O';
                        v = ' ';
                        break;
                    case '8':
                        h = 'O';
                        w = ' ';
                        break;
                    case '9':
                        j = 'O';
                        y = ' ';
                        break;
                    
                    default:
                        break;
                    }

                }

                if ((a == b && b == c && c != ' ') || (d == e && e == f && f != ' ') || (g == h && h == j && j != ' ') || (a == d && d == g && g != ' ') || (b == e && e == h && h != ' ') || (c == f && f == j && j != ' ') || (a == e && e == j && j != ' ') || (c == e && e == g && g != ' '))
                {
                        
                }
                else
                {
                    printboard(a, b, c, d, e, f, g, h, j, p, q, r, s, t, u, v, w, y);
                }

                if (x == 0 && i%2 == 0)
                {
                    printf("%s marks box %c with X\n\n\n", name1, play);
                }
                else if (x == 1 && i%2 == 1)
                {
                    printf("%s marks box %c with O\n\n\n", name1, play);
                }
                else if (x == 0 && i%2 == 1)
                {
                    printf("%s marks box %c with O\n\n\n", name2, play);
                }  
                else
                {
                    printf("%s marks box %c with X\n\n\n", name2, play);
                }

                if ((a == b && b == c && c != ' ') || (d == e && e == f && f != ' ') || (g == h && h == j && j != ' ') || (a == d && d == g && g != ' ') || (b == e && e == h && h != ' ') || (c == f && f == j && j != ' ') || (a == e && e == j && j != ' ') || (c == e && e == g && g != ' '))
                {   
                    char p = ' ', q = ' ', r = ' ', s = ' ', t = ' ', u = ' ', v = ' ', w = ' ', y = ' ';

                    printboard(a, b, c, d, e, f, g, h, j, p, q, r, s, t, u, v, w, y);
                    
                    if ((x == 0 && i%2 == 0) || (x == 1 && i%2 == 1))
                    {
                        printf("************************\n");
                        printf("%s is the WINNER!!\n", name1);
                        printf("************************\n\n");
                    }
                    else
                    {
                        printf("************************\n");
                        printf("%s is the WINNER!!\n", name2);
                        printf("************************\n\n");
                    }
                    
                    break;
                }

                if(i == 8)
                {
                    printf("************************\n");
                    printf("IT'S A DRAWWWW!!!!\n\n");
                    printf("************************\n\n");
                }
                
            }

            char play;

            printf("Would you like to play again?(Y/N): ");
            scanf(" %c", &play);

            printf("\n");

            if (play == 'Y' || play == 'y')
            {
                continue;
            }
            else
            {
                break;
            }

        }    

    }
    else if (mode == 3)
    {
        
        while (1)
        {
            char a = ' ', b = ' ', c = ' ', d = ' ', e = ' ', f = ' ', g = ' ', h = ' ', j = ' ';
            char p = '1', q = '2', r = '3', s = '4', t = '5', u = '6', v = '7', w = '8', y = '9';

            srand(time(NULL));

            printf("CPU1 vs CPU2\n\n\n");

            printboard(a, b, c, d, e, f, g, h, j, p, q, r, s, t, u, v, w, y);

            for (int i = 0; i < 9; i++)
            {
                int x;

                if (i%2 == 0)
                {
                    while (1)
                    {   
                        if (a == b && b == 'O' && c == ' ') x = 3; 
                        else if (a == c && c == 'O' && b == ' ') x = 2;
                        else if (b == c && c == 'O' && a == ' ') x = 1;
                        else if (d == e && e == 'O' && f == ' ') x = 6; 
                        else if (d == f && f == 'O' && e == ' ') x = 5;
                        else if (e == f && f == 'O' && d == ' ') x = 4;
                        else if (g == h && h == 'O' && j == ' ') x = 9; 
                        else if (g == j && j == 'O' && h == ' ') x = 8;
                        else if (h == j && j == 'O' && g == ' ') x = 7;
                        else if (a == d && d == 'O' && g == ' ') x = 7; 
                        else if (a == g && g == 'O' && d == ' ') x = 4;
                        else if (d == g && g == 'O' && a == ' ') x = 1;
                        else if (b == e && e == 'O' && h == ' ') x = 8;
                        else if (b == h && h == 'O' && e == ' ') x = 5;
                        else if (e == h && h == 'O' && b == ' ') x = 2;
                        else if (c == f && f == 'O' && j == ' ') x = 9; 
                        else if (c == j && j == 'O' && f == ' ') x = 6;
                        else if (f == j && j == 'O' && c == ' ') x = 3;
                        else if (a == e && e == 'O' && j == ' ') x = 9; 
                        else if (a == j && j == 'O' && e == ' ') x = 5;
                        else if (e == j && j == 'O' && a == ' ') x = 1;
                        else if (c == e && e == 'O' && g == ' ') x = 7; 
                        else if (c == g && g == 'O' && e == ' ') x = 5;
                        else if (e == g && g == 'O' && c == ' ') x = 3;

                        else if (c == e && e == 'X' && g == ' ') x = 7; 
                        else if (c == g && g == 'X' && e == ' ') x = 5; 
                        else if (e == g && g == 'X' && c == ' ') x = 3;
                        else if (a == b && b == 'X' && c == ' ') x = 3; 
                        else if (a == c && c == 'X' && b == ' ') x = 2;
                        else if (b == c && c == 'X' && a == ' ') x = 1;
                        else if (d == e && e == 'X' && f == ' ') x = 6;
                        else if (d == f && f == 'X' && e == ' ') x = 5;
                        else if (e == f && f == 'X' && d == ' ') x = 4;
                        else if (g == h && h == 'X' && j == ' ') x = 9;
                        else if (g == j && j == 'X' && h == ' ') x = 8;
                        else if (h == j && j == 'X' && g == ' ') x = 7;
                        else if (a == d && d == 'X' && g == ' ') x = 7;
                        else if (a == g && g == 'X' && d == ' ') x = 4;
                        else if (d == g && g == 'X' && a == ' ') x = 1;
                        else if (b == e && e == 'X' && h == ' ') x = 8;
                        else if (b == h && h == 'X' && e == ' ') x = 5;
                        else if (e == h && h == 'X' && b == ' ') x = 2;
                        else if (c == f && f == 'X' && j == ' ') x = 9;
                        else if (c == j && j == 'X' && f == ' ') x = 6;
                        else if (f == j && j == 'X' && c == ' ') x = 3;
                        else if (a == e && e == 'X' && j == ' ') x = 9;
                        else if (a == j && j == 'X' && e == ' ') x = 5;
                        else if (e == j && j == 'X' && a == ' ') x = 1;

                        else
                        {
                            x = (rand() % 9) + 1;
                        }

                        if ((x == 1 && a == ' ') || (x == 2 && b == ' ') || (x == 3 && c == ' ') || (x == 4 && d == ' ') || (x == 5 && e == ' ') || (x == 6 && f == ' ') || (x == 7 && g == ' ') || (x == 8 && h == ' ') || (x == 9 && j == ' ')) 
                        {
                            switch (x)
                            {
                            case 1:
                                a = 'O';
                                p = ' ';
                                break;
                            case 2:
                                b = 'O';
                                q = ' ';
                                break;
                            case 3:
                                c = 'O';
                                r = ' ';
                                break;
                            case 4:
                                d = 'O';
                                s = ' ';
                                break;
                            case 5:
                                e = 'O';
                                t = ' ';
                                break;
                            case 6:
                                f = 'O';
                                u = ' ';
                                break;
                            case 7:
                                g = 'O';
                                v = ' ';
                                break;
                            case 8:
                                h = 'O';
                                w = ' ';
                                break;
                            case 9:
                                j = 'O';
                                y = ' ';
                                break;
                            
                            default:
                                break;
                            }
                            break;
                        }

                        
                    }
                        
                }
                else
                {
                    while (1)
                    {
                        if (c == e && e == 'X' && g == ' ') x = 7; 
                        else if (c == g && g == 'X' && e == ' ') x = 5; 
                        else if (e == g && g == 'X' && c == ' ') x = 3;
                        else if (a == b && b == 'X' && c == ' ') x = 3; 
                        else if (a == c && c == 'X' && b == ' ') x = 2;
                        else if (b == c && c == 'X' && a == ' ') x = 1;
                        else if (d == e && e == 'X' && f == ' ') x = 6;
                        else if (d == f && f == 'X' && e == ' ') x = 5;
                        else if (e == f && f == 'X' && d == ' ') x = 4;
                        else if (g == h && h == 'X' && j == ' ') x = 9;
                        else if (g == j && j == 'X' && h == ' ') x = 8;
                        else if (h == j && j == 'X' && g == ' ') x = 7;
                        else if (a == d && d == 'X' && g == ' ') x = 7;
                        else if (a == g && g == 'X' && d == ' ') x = 4;
                        else if (d == g && g == 'X' && a == ' ') x = 1;
                        else if (b == e && e == 'X' && h == ' ') x = 8;
                        else if (b == h && h == 'X' && e == ' ') x = 5;
                        else if (e == h && h == 'X' && b == ' ') x = 2;
                        else if (c == f && f == 'X' && j == ' ') x = 9;
                        else if (c == j && j == 'X' && f == ' ') x = 6;
                        else if (f == j && j == 'X' && c == ' ') x = 3;
                        else if (a == e && e == 'X' && j == ' ') x = 9;
                        else if (a == j && j == 'X' && e == ' ') x = 5;
                        else if (e == j && j == 'X' && a == ' ') x = 1;

                        else if (a == b && b == 'O' && c == ' ') x = 3; 
                        else if (a == c && c == 'O' && b == ' ') x = 2;
                        else if (b == c && c == 'O' && a == ' ') x = 1;
                        else if (d == e && e == 'O' && f == ' ') x = 6; 
                        else if (d == f && f == 'O' && e == ' ') x = 5;
                        else if (e == f && f == 'O' && d == ' ') x = 4;
                        else if (g == h && h == 'O' && j == ' ') x = 9; 
                        else if (g == j && j == 'O' && h == ' ') x = 8;
                        else if (h == j && j == 'O' && g == ' ') x = 7;
                        else if (a == d && d == 'O' && g == ' ') x = 7; 
                        else if (a == g && g == 'O' && d == ' ') x = 4;
                        else if (d == g && g == 'O' && a == ' ') x = 1;
                        else if (b == e && e == 'O' && h == ' ') x = 8;
                        else if (b == h && h == 'O' && e == ' ') x = 5;
                        else if (e == h && h == 'O' && b == ' ') x = 2;
                        else if (c == f && f == 'O' && j == ' ') x = 9; 
                        else if (c == j && j == 'O' && f == ' ') x = 6;
                        else if (f == j && j == 'O' && c == ' ') x = 3;
                        else if (a == e && e == 'O' && j == ' ') x = 9; 
                        else if (a == j && j == 'O' && e == ' ') x = 5;
                        else if (e == j && j == 'O' && a == ' ') x = 1;
                        else if (c == e && e == 'O' && g == ' ') x = 7; 
                        else if (c == g && g == 'O' && e == ' ') x = 5;
                        else if (e == g && g == 'O' && c == ' ') x = 3;

                        else
                        {
                            x = (rand() % 9) + 1;
                        }

                        if ((x == 1 && a == ' ') || (x == 2 && b == ' ') || (x == 3 && c == ' ') || (x == 4 && d == ' ') || (x == 5 && e == ' ') || (x == 6 && f == ' ') || (x == 7 && g == ' ') || (x == 8 && h == ' ') || (x == 9 && j == ' ')) 
                        {
                            switch (x)
                            {
                            case 1:
                                a = 'X';
                                p = ' ';
                                break;
                            case 2:
                                b = 'X';
                                q = ' ';
                                break;
                            case 3:
                                c = 'X';
                                r = ' ';
                                break;
                            case 4:
                                d = 'X';
                                s = ' ';
                                break;
                            case 5:
                                e = 'X';
                                t = ' ';
                                break;
                            case 6:
                                f = 'X';
                                u = ' ';
                                break;
                            case 7:
                                g = 'X';
                                v = ' ';
                                break;
                            case 8:
                                h = 'X';
                                w = ' ';
                                break;
                            case 9:
                                j = 'X';
                                y = ' ';
                                break;
                            
                            default:
                                break;
                            }
                            break;
                        }

                    }
                    
                }

                if ((a == b && b == c && c != ' ') || (d == e && e == f && f != ' ') || (g == h && h == j && j != ' ') || (a == d && d == g && g != ' ') || (b == e && e == h && h != ' ') || (c == f && f == j && j != ' ') || (a == e && e == j && j != ' ') || (c == e && e == g && g != ' '))
                {
                        
                }
                else
                {
                    printboard(a, b, c, d, e, f, g, h, j, p, q, r, s, t, u, v, w, y);
                }

                if (i%2 == 0)
                {
                    printf("CPU1 marks box %d with O\n\n\n", x);
                    Sleep(3000);
                }
                else
                {
                    printf("CPU2 marks box %d with X\n\n\n", x);
                    Sleep(3000);
                }

                if ((a == b && b == c && c != ' ') || (d == e && e == f && f != ' ') || (g == h && h == j && j != ' ') || (a == d && d == g && g != ' ') || (b == e && e == h && h != ' ') || (c == f && f == j && j != ' ') || (a == e && e == j && j != ' ') || (c == e && e == g && g != ' '))
                {
                    char p = ' ', q = ' ', r = ' ', s = ' ', t = ' ', u = ' ', v = ' ', w = ' ', y = ' ';

                    if (i%2 == 0)
                    {

                        printboard(a, b, c, d, e, f, g, h, j, p, q, r, s, t, u, v, w, y);

                        printf("*********************\n");
                        printf("CPU1 WINS\n");
                        printf("*********************\n\n");
                    }
                    else
                    {
                        char p = ' ', q = ' ', r = ' ', s = ' ', t = ' ', u = ' ', v = ' ', w = ' ', y = ' ';

                        printboard(a, b, c, d, e, f, g, h, j, p, q, r, s, t, u, v, w, y);

                        printf("*********************\n");
                        printf("CPU2 WINS\n");
                        printf("*********************\n\n");
                    }
                    
                    break;
                }

                if (i == 8)
                {

                    printboard(a, b, c, d, e, f, g, h, j, p, q, r, s, t, u, v, w, y);

                    printf("************************\n");
                    printf("II'S A DRAW!!!!!\n");
                    printf("************************\n\n");
                }
                 
            }

            char play;

            printf("Would you like to watch again?(Y/N): ");
            scanf(" %c", &play);

            printf("\n");

            if (play == 'Y' || play == 'y')
            {
                continue;
            }
            else
            {
                break;
            }

        }
        
    }
    

    printf("Thank you for playing :)\n");

    printf("\n");
    printf("      /\\_/\\        \n");
    printf("    =( T_T )=       *sniff*\n");
    printf("      (   )      \"Bye Bye!\"\n");
    printf("       ||||          \n");
    printf("\n");

    return 0;
       
}

void printboard(char a, char b, char c, char d, char e, char f, char g, char h, char j, char p, char q, char r, char s, char t, char u, char v, char w, char y) {

    printf("%c       |%c       |%c       \n", p, q, r);
    printf("        |        |        \n");
    printf("   %c    |   %c    |   %c    \n", a, b, c);
    printf("        |        |        \n");
    printf("________|________|________\n");
    printf("%c       |%c       |%c       \n", s, t, u);
    printf("        |        |        \n");
    printf("   %c    |   %c    |   %c    \n", d, e, f);
    printf("        |        |        \n");
    printf("________|________|________\n");
    printf("%c       |%c       |%c       \n", v, w, y);
    printf("        |        |        \n");
    printf("   %c    |   %c    |   %c    \n", g, h, j);
    printf("        |        |        \n\n\n");

    return;
    
}