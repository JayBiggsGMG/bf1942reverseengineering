// Original: operator>>
// Cleaned: operator
// Address: 0x08396F00


/* dice::ref2::geom::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::geom::SimpleGeomType&) */

istream * dice::ref2::geom::operator>>(istream *param_1,SimpleGeomType *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  allocator local_6c [16];
  int local_5c [4];
  allocator local_4c [16];
  int local_3c [4];
  undefined1 *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  std::operator>>(param_1,(string *)local_2c);
  std::string::string((string *)local_3c,"Box",local_4c);
  cVar3 = equalsIgnoreCase((string *)local_2c,(string *)local_3c);
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  if (cVar3 == '\0') {
    std::string::string((string *)local_5c,"Plane",local_6c);
    cVar3 = equalsIgnoreCase((string *)local_2c,(string *)local_5c);
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    *(uint *)param_2 = (uint)(cVar3 != '\0') * 2;
  }
  else {
    *(undefined4 *)param_2 = 1;
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return param_1;
}

