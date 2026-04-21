// Original: getGameIdFromModId
// Cleaned: getGameIdFromModId
// Address: 0x080C1A80


/* dice::bf::Setup::getGameIdFromModId(std::string) */

string * dice::bf::Setup::getGameIdFromModId(string *param_1,Setup *param_2,string *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int local_3c [4];
  char *local_2c [7];
  
  std::string::string(param_1,"BF1942",(allocator *)local_2c);
  std::string::string((string *)local_2c,(string *)(param_2 + 0x3e4));
  local_2c[0][*(int *)(local_2c[0] + -0xc)] = std::string::_Rep::_S_terminal;
  iVar3 = strcasecmp(local_2c[0],"BF1942");
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  if (iVar3 == 0) {
    pcVar5 = local_2c[0];
    std::string::string((string *)local_3c,param_3);
    iVar3 = getCustomGame(param_2,local_3c,local_2c[0],pcVar5);
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    for (uVar4 = 0; uVar4 < (uint)(*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x18) >> 2);
        uVar4 = uVar4 + 1) {
      XpackUtils::getXpackGameIdFromPath((string *)(*(int *)(iVar3 + 0x18) + uVar4 * 4),param_1);
    }
  }
  XpackUtils::getXpackGameId(param_1);
  return param_1;
}

