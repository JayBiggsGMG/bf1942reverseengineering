// Original: getXpackHeaderId
// Cleaned: getXpackHeaderId
// Address: 0x080DCE40


/* dice::bf::XpackUtils::getXpackHeaderId(unsigned int&) */

void dice::bf::XpackUtils::getXpackHeaderId(uint *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *local_3c [4];
  char *local_2c [7];
  
  std::string::string((string *)local_2c,(string *)(setup + 0x3e4));
  local_2c[0][*(int *)(local_2c[0] + -0xc)] = std::string::_Rep::_S_terminal;
  iVar3 = strcasecmp(local_2c[0],"XPack1");
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  if (iVar3 == 0) {
    *param_1 = 0x52382184;
  }
  else {
    std::string::string((string *)local_3c,(string *)(setup + 0x3e4));
    local_3c[0][*(int *)(local_3c[0] + -0xc)] = std::string::_Rep::_S_terminal;
    iVar3 = strcasecmp(local_3c[0],"XPack2");
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    *param_1 = ((iVar3 == 0) - 1 & 0xd6afef08) + 0x71629419;
  }
  return;
}

