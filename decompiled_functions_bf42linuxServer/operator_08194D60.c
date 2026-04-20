// Original: operator>>
// Cleaned: operator
// Address: 0x08194D60


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::world::IObjectTemplate
   const*&) */

istream * dice::ref2::world::operator>>(istream *param_1,IObjectTemplate **param_2)

{
  int *piVar1;
  int iVar2;
  IObjectTemplate *pIVar3;
  undefined1 *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  std::operator>>(param_1,(string *)local_2c);
  pIVar3 = (IObjectTemplate *)
           (**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,(string *)local_2c);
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

