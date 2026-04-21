// Original: checkForXpackGUID
// Cleaned: checkForXpackGUID
// Address: 0x080DCF80


/* dice::bf::XpackUtils::checkForXpackGUID(char const*, std::string const&) */

undefined4 dice::bf::XpackUtils::checkForXpackGUID(char *param_1,string *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  bool bVar6;
  allocator local_5c [16];
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  std::string::string((string *)local_2c,"XPack1",local_3c);
  iVar2 = ref2::compareIgnoreCase(param_2,(string *)local_2c);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  bVar6 = iVar2 == 0;
  if (bVar6) {
    pbVar4 = &DAT_0866ec80;
  }
  else {
    std::string::string((string *)local_4c,"XPack2",local_5c);
    iVar2 = ref2::compareIgnoreCase(param_2,(string *)local_4c);
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    if (iVar2 != 0) {
      return 0;
    }
    pbVar4 = &DAT_0866ecc0;
    bVar6 = true;
  }
  bVar5 = false;
  iVar3 = 0x25;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar5 = (byte)*param_1 < *pbVar4;
    bVar6 = *param_1 == *pbVar4;
    param_1 = param_1 + 1;
    pbVar4 = pbVar4 + 1;
  } while (bVar6);
  if ((!bVar5 && !bVar6) != bVar5) {
    return 0;
  }
  return 1;
}

