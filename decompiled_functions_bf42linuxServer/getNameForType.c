// Original: getNameForType
// Cleaned: getNameForType
// Address: 0x08352910


/* dice::ref2::console::Manager::getNameForType(char const*) const */

undefined4 __thiscall dice::ref2::console::Manager::getNameForType(Manager *this,char *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_40;
  allocator local_3c [16];
  int local_2c [7];
  
  std::string::string((string *)local_2c,param_1,local_3c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,char_const*>,std::_Select1st<std::pair<std::string_const,char_const*>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,char_const*>>>
  ::find((string *)&local_40);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  if (local_40 == *(int *)(this + 0xc)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(local_40 + 0x14);
  }
  return uVar3;
}

