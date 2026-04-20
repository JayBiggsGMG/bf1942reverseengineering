// Original: addVariable
// Cleaned: addVariable
// Address: 0x083E5390


/* dice::ref2::io::OldConsole::addVariable(std::string const&, std::string const&) */

undefined4 __thiscall
dice::ref2::io::OldConsole::addVariable(OldConsole *this,string *param_1,string *param_2)

{
  string *psVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  string local_4c [4];
  int local_48 [3];
  int local_3c [4];
  int local_2c;
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
  ::find((string *)local_3c);
  local_2c = local_3c[0];
  iVar3 = *(int *)(this + *(int *)(this + 0x480) * 0x44 + 0x1d4);
  if (local_3c[0] == iVar3) {
    local_3c[0] = iVar3;
    std::string::string(local_4c,param_1);
    std::string::string((string *)local_48,param_2);
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
    ::insert_unique((pair *)local_3c);
    LOCK();
    piVar2 = (int *)(local_48[0] + -4);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_48[0] + -0xc));
    }
    std::string::~string(local_4c);
    uVar4 = 1;
  }
  else {
    psVar1 = (string *)(local_3c[0] + 0x14);
    local_3c[0] = iVar3;
    std::string::assign(psVar1);
    uVar4 = 0;
  }
  return uVar4;
}

