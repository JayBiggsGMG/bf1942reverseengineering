// Original: getClosestModId
// Cleaned: getClosestModId
// Address: 0x080DDE80


/* dice::bf::XpackUtils::getClosestModId(std::string const&, std::string const&) */

string * dice::bf::XpackUtils::getClosestModId(string *param_1,string *param_2)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  allocator local_7c [16];
  int local_6c [4];
  allocator local_5c [16];
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  std::string::string((string *)local_2c,"bf1942",local_3c);
  iVar4 = ref2::compareIgnoreCase(param_1,(string *)local_2c);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  if (iVar4 != 0) {
    return param_1;
  }
  bVar3 = false;
  std::string::string((string *)local_4c,"XPack1",local_5c);
  bVar2 = false;
  iVar5 = ref2::compareIgnoreCase(param_2,(string *)local_4c);
  if (iVar5 != 0) {
    std::string::string((string *)local_6c,"XPack2",local_7c);
    bVar2 = true;
    iVar5 = ref2::compareIgnoreCase(param_2,(string *)local_6c);
    if (iVar5 != 0) goto LAB_080ddf11;
  }
  bVar3 = true;
LAB_080ddf11:
  if (bVar2) {
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  if (!bVar3) {
    return param_1;
  }
  return param_2;
}

