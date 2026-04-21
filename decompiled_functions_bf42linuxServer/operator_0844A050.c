// Original: operator>>
// Cleaned: operator
// Address: 0x0844A050


/* dice::ref2::console::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::rend::IScaleFilter*&) */

istream * dice::ref2::console::operator>>(istream *param_1,IScaleFilter **param_2)

{
  int *piVar1;
  int iVar2;
  IScaleFilter *pIVar3;
  allocator local_5c [16];
  int local_4c [4];
  int local_3c [4];
  undefined1 *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  std::operator>>(param_1,(string *)local_2c);
  std::string::string((string *)local_4c,"dice.ref2.rend.ScaleFilter.",local_5c);
  std::operator+((string *)local_3c,(string *)local_4c);
  pIVar3 = (IScaleFilter *)
           (**(code **)(*classManager + 0x2c))(classManager,(string *)local_3c,0x7a13a,0);
  *param_2 = pIVar3;
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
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

