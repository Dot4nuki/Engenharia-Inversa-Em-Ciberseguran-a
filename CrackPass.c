#include <stdio.h>

int main(void)
{
    char pass[13] = "AAAAAAAAAAAA";

    for (pass[0] = 'A'; pass[0] <= 'Z'; pass[0]++)
    for (pass[1] = 'A'; pass[1] <= 'Z'; pass[1]++)
    for (pass[2] = 'A'; pass[2] <= 'Z'; pass[2]++)
    for (pass[3] = 'A'; pass[3] <= 'Z'; pass[3]++)
    {
        unsigned short varLeet = 0x1337;
        int moduloCheck = 0;

        for (int i = 0; i < 12; i++)
        {
            unsigned short shift = (varLeet << 5) | (varLeet >> 11);
            varLeet = (pass[i] ^ shift) * 31 + 7;
            if (i < 4)
                moduloCheck = moduloCheck + pass[i];
        }

        if (varLeet == 0xbeef && moduloCheck % 7 == 3)
        {
            printf("Found: %s\n", pass);
            return 0;
        }
    }
    return 0;
}