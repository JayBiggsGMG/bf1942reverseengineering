// Original: getIntData
// Cleaned: getIntData
// Address: 0x0810FD20


/* dice::matchmaking::DataStorage::getIntData(std::string const&, std::string const&) */

undefined4 dice::matchmaking::DataStorage::getIntData(string *param_1,string *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_1c [4];
  
  getStringData((string *)local_1c,param_1);
  *(undefined1 *)(local_1c[0] + *(int *)(local_1c[0] + -0xc)) = std::string::_Rep::_S_terminal;
  uVar3 = __strtol_internal(local_1c[0],0,10,0);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return uVar3;
}

