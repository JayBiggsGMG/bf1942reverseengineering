// Original: checkXpackRegistryString
// Cleaned: checkXpackRegistryString
// Address: 0x080DDD40


/* dice::bf::XpackUtils::checkXpackRegistryString(char*, unsigned int) */

undefined4 dice::bf::XpackUtils::checkXpackRegistryString(char *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  char *local_16c [80];
  char *local_2c [7];
  
  std::string::string((string *)local_2c,(string *)(setup + 0x3e4));
  local_2c[0][*(int *)(local_2c[0] + -0xc)] = std::string::_Rep::_S_terminal;
  iVar4 = strcasecmp(local_2c[0],"XPack1");
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  if (iVar4 == 0) {
    pcVar5 = "SOFTWARE\\Electronic Arts\\EA Games\\Battlefield 1942 The Road to Rome\\ergc";
  }
  else {
    std::string::string((string *)local_16c,(string *)(setup + 0x3e4));
    local_16c[0][*(int *)(local_16c[0] + -0xc)] = std::string::_Rep::_S_terminal;
    iVar4 = strcasecmp(local_16c[0],"XPack2");
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    if (iVar4 != 0) {
      return 1;
    }
    pcVar5 = "SOFTWARE\\Electronic Arts\\EA GAMES\\Battlefield 1942 Secret Weapons of WWII\\ergc";
  }
  cVar3 = Setup::getStringFromRegistry(setup,pcVar5,"",(uint *)param_1);
  if (cVar3 != '\0') {
    return 1;
  }
  return 0;
}

