// Original: addConstant
// Cleaned: addConstant
// Address: 0x083E5470


/* dice::ref2::io::OldConsole::addConstant(std::string const&, std::string const&) */

undefined4 __thiscall
dice::ref2::io::OldConsole::addConstant(OldConsole *this,string *param_1,string *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  string local_4c [4];
  int local_48 [3];
  int local_3c [4];
  int local_2c;
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
  ::find((string *)local_3c);
  local_2c = local_3c[0];
  uVar3 = 0;
  if (local_3c[0] == *(int *)(this + *(int *)(this + 0x480) * 0x44 + 0x1e0)) {
    local_3c[0] = *(int *)(this + *(int *)(this + 0x480) * 0x44 + 0x1e0);
    std::string::string(local_4c,param_1);
    std::string::string((string *)local_48,param_2);
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
    ::insert_unique((pair *)local_3c);
    LOCK();
    piVar1 = (int *)(local_48[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_48[0] + -0xc));
    }
    uVar3 = 1;
    std::string::~string(local_4c);
  }
  return uVar3;
}

