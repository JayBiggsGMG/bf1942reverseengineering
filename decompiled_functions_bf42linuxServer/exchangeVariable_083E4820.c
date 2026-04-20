// Original: exchangeVariable
// Cleaned: exchangeVariable
// Address: 0x083E4820


/* dice::ref2::io::OldConsole::exchangeVariable(std::string const&, std::string&) */

undefined4 __thiscall
dice::ref2::io::OldConsole::exchangeVariable(OldConsole *this,string *param_1,string *param_2)

{
  int iVar1;
  OldConsole *pOVar2;
  int iVar3;
  int local_3c [4];
  int local_2c;
  
  iVar3 = *(int *)(this + 0x480);
  if (-1 < iVar3) {
    pOVar2 = this + iVar3 * 0x44;
    do {
      std::
      _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
      ::find((string *)local_3c);
      local_2c = local_3c[0];
      iVar1 = *(int *)(pOVar2 + 0x1d4);
      if (local_3c[0] != iVar1) {
        local_3c[0] = iVar1;
        std::string::assign(param_2);
        return 1;
      }
      pOVar2 = pOVar2 + -0x44;
      iVar3 = iVar3 + -1;
      local_3c[0] = iVar1;
    } while (-1 < iVar3);
  }
  return 0;
}

