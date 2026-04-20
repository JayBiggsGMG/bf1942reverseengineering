// Original: getXpackStringFromMapModId
// Cleaned: getXpackStringFromMapModId
// Address: 0x080DCC90


/* dice::bf::XpackUtils::getXpackStringFromMapModId(std::string&) */

undefined4 dice::bf::XpackUtils::getXpackStringFromMapModId(string *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_6c [4];
  char *local_5c [4];
  int local_4c [4];
  int local_3c [4];
  char *local_2c [7];
  
  Setup::getMapId((Setup *)local_2c);
  local_2c[0][*(int *)(local_2c[0] + -0xc)] = std::string::_Rep::_S_terminal;
  iVar3 = strcasecmp(local_2c[0],"xpack1");
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  if (iVar3 == 0) {
    std::string::string((string *)local_3c,"xpack1",(allocator *)local_4c);
    std::string::assign(param_1);
  }
  else {
    Setup::getMapId((Setup *)local_5c);
    local_5c[0][*(int *)(local_5c[0] + -0xc)] = std::string::_Rep::_S_terminal;
    iVar3 = strcasecmp(local_5c[0],"xpack2");
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    if (iVar3 != 0) {
      std::string::string((string *)local_6c,"bf1942",(allocator *)local_4c);
      std::string::assign(param_1);
      LOCK();
      piVar1 = (int *)(local_6c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
      }
      return 0;
    }
    std::string::string((string *)local_4c,"xpack2",(allocator *)local_3c);
    std::string::assign(param_1);
    local_3c[0] = local_4c[0];
  }
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  return 1;
}

