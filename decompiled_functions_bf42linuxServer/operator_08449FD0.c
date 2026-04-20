// Original: operator>>
// Cleaned: operator
// Address: 0x08449FD0


/* dice::ref2::console::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::rend::ITexture*&) */

istream * dice::ref2::console::operator>>(istream *param_1,ITexture **param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 *local_1c [4];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_1c[0] = &DAT_0871273c;
  std::operator>>(param_1,(string *)local_1c);
  *param_2 = (ITexture *)0x0;
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return param_1;
}

