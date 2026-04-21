// Original: operator>>
// Cleaned: operator
// Address: 0x08220A50


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::istream&,
   dice::ref2::world::ILodSelectorTemplate*&) */

istream * dice::ref2::world::operator>>(istream *param_1,ILodSelectorTemplate **param_2)

{
  int *piVar1;
  int iVar2;
  ILodSelectorTemplate *pIVar3;
  undefined1 *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  std::operator>>(param_1,(string *)local_2c);
  pIVar3 = (ILodSelectorTemplate *)
           (**(code **)(*lodSelectorTemplateManager + 0x14))
                     (lodSelectorTemplateManager,(string *)local_2c);
  *param_2 = pIVar3;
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

