// Original: getXpackProdId
// Cleaned: getXpackProdId
// Address: 0x080DC930


/* dice::bf::XpackUtils::getXpackProdId(int&) */

void dice::bf::XpackUtils::getXpackProdId(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *local_3c [4];
  char *local_2c [7];
  
  std::string::string((string *)local_2c,(string *)(setup + 0x3e4));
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
    *param_1 = 0x2c9;
  }
  else {
    std::string::string((string *)local_3c,(string *)(setup + 0x3e4));
    local_3c[0][*(int *)(local_3c[0] + -0xc)] = std::string::_Rep::_S_terminal;
    iVar3 = strcasecmp(local_3c[0],"xpack2");
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    if (iVar3 == 0) {
      *param_1 = 0x30f;
    }
  }
  return;
}

