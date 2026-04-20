// Original: operator>>
// Cleaned: operator
// Address: 0x08249B80


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::world::heatBarType&) */

istream * dice::ref2::world::operator>>(istream *param_1,heatBarType *param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  allocator local_8c [16];
  int local_7c [4];
  allocator local_6c [16];
  int local_5c [4];
  allocator local_4c [16];
  int local_3c [4];
  undefined1 *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  bVar2 = false;
  std::operator>>(param_1,(string *)local_2c);
  std::string::string((string *)local_3c,"R",local_4c);
  iVar3 = compareIgnoreCase((string *)local_2c,(string *)local_3c);
  if (((iVar3 != 0) || (iVar3 = std::string::compare((char *)local_2c), iVar3 == 0)) ||
     (iVar3 = std::string::compare((char *)local_2c), iVar3 == 0)) {
    bVar2 = true;
  }
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  if (bVar2) {
    *(undefined4 *)param_2 = 4;
  }
  else {
    bVar2 = false;
    std::string::string((string *)local_5c,"G",local_6c);
    iVar3 = compareIgnoreCase((string *)local_2c,(string *)local_5c);
    if (((iVar3 != 0) || (iVar3 = std::string::compare((char *)local_2c), iVar3 == 0)) ||
       (iVar3 = std::string::compare((char *)local_2c), iVar3 == 0)) {
      bVar2 = true;
    }
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    if (bVar2) {
      *(undefined4 *)param_2 = 5;
    }
    else {
      iVar4 = 0;
      std::string::string((string *)local_7c,"B",local_8c);
      iVar3 = compareIgnoreCase((string *)local_2c,(string *)local_7c);
      if (((iVar3 != 0) || (iVar3 = std::string::compare((char *)local_2c), iVar3 == 0)) ||
         (iVar3 = std::string::compare((char *)local_2c), iVar3 == 0)) {
        iVar4 = 1;
      }
      LOCK();
      piVar1 = (int *)(local_7c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
      }
      *(int *)param_2 = iVar4 * 2 + 4;
    }
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return param_1;
}

