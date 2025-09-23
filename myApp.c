#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int my_pmc(int, char**);
int my_ptp4l(int, char**);
int main()
{
        char **argv;
        int argc=6;

        // call pmc()
        argv = (char**) malloc(sizeof(char*) * 6);

        //argv[0] = (char *) malloc(sizeof(char) * 4);
        //strcpy(argv[0], "pmc");

        argv[0] = (char *) malloc(sizeof(char) * 3);
        strcpy(argv[0], "-u");

        argv[1] = (char *) malloc(sizeof(char) * 3);
        strcpy(argv[1], "-b");

        argv[2] = (char *) malloc(sizeof(char) * 3);
        strcpy(argv[2], "-0");

        argv[3] = (char *) malloc(sizeof(char) * 3);
        strcpy(argv[3], "-t");

        argv[4] = (char *) malloc(sizeof(char) * 2);
        strcpy(argv[4], "1");

        argv[5] = (char *) malloc(sizeof(char) * 255);
        strcpy(argv[5],
"SET GRANDMASTER_SETTINGS_NP clockClass 248 clockAccuracy 0xfe offsetScaledLogVariance 0xffff currentUtcOffset 37 leap61 0 leap59 0 currentUtcOffsetValid 1 ptpTimescale 1 timeTraceable 1 frequencyTraceable 0 timeSource 0xa0");

//      printf("-------myApp.c : Executing my_pmc() : %d %s %s %s %s %s %s \n", argc, argv[0], argv[1], argv[2], argv[3], argv[4], argv[5]);
//      my_pmc(argc, argv);
//      printf("-------myApp.c : Finish executing my_pmc() \n");


        // call ptp4l()
//char *a_argv[] = {"ptp4l", "-p", "/dev/ptp0", "--step_threshold=0", "-f", "./configs/default.cfg", "-s", "-4", "-i", "eth0", "-H", "-m"};



        char dir[] = "/home/debian/linuxptp-4.2/configs/default.cfg";
//      char *a_argv[] = {"ptp4l", "-A", "-f", dir, "--step_threshold=1", "-4", "-H", "-i", "eth0", "-m", "-s"};
        char *a_argv[] = {"ptp4l", "-A", "-f", dir, "--step_threshold=1", "-4", "-H", "-i", "eth0", "-m", "-s", "-f", dir, "--step_threshold=1", "-4"};
        int a_argc = 15;

        printf("------myApp.c : Executing my_ptp4l : %d : ", a_argc);
        for (int i=0; i < a_argc; i++)
                printf("%s ", a_argv[i]);
        printf("\n");

        my_ptp4l(a_argc, a_argv);
}
