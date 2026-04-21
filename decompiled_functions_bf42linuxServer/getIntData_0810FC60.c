// Original: getIntData
// Cleaned: getIntData
// Address: 0x0810FC60


/* dice::matchmaking::DataStorage::getIntData(unsigned int, std::string const&) */

undefined4 dice::matchmaking::DataStorage::getIntData(uint param_1,string *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  allocator local_8c [16];
  int local_7c [4];
  int local_6c [4];
  char local_5c [76];
  
  sprintf(local_5c,"%i",param_2);
  std::string::string((string *)local_7c,local_5c,local_8c);
  getStringData((string *)local_6c,(string *)param_1);
  LOCK();
  piVar1 = (int *)(local_7c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
  }
  *(undefined1 *)(local_6c[0] + *(int *)(local_6c[0] + -0xc)) = std::string::_Rep::_S_terminal;
  uVar3 = __strtol_internal(local_6c[0],0,10,0);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  return uVar3;
}

