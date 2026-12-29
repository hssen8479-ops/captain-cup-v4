#include <genesis.h>

int main(bool hardReset)
{
    JOY_init();
    VDP_drawText("SONIC SUPERMD READY", 10, 2);

    while (TRUE)
    {
        SYS_doVBlankProcess();
    }
    return 0;
}
