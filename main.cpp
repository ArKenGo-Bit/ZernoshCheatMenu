#include <mod/amlmod.h>
#include <mod/logger.h>

MYMOD(net.ytzernosh.cheatmenu, ZERNOSH CHEAT MENU, 1.0, YtS Zernosh)
NEEDGAME(com.rockstargames.gtasa)

ON_MOD_LOAD()
{
    logger->Info("ZERNOSH CHEAT MENU v1.0 loaded! Credit: YtS Zernosh");
}
