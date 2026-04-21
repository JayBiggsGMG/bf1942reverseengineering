// Original: setVariable
// Cleaned: setVariable
// Address: 0x08355CF0


/* dice::ref2::console::Parser::setVariable(std::string const&, std::string const&) */

undefined4 dice::ref2::console::Parser::setVariable(string *param_1,string *param_2)

{
  int iVar1;
  string *psVar2;
  int iVar3;
  int local_3c [4];
  int local_2c;
  
  iVar3 = *(int *)(param_1 + 0x290);
  if (-1 < iVar3) {
    psVar2 = param_1 + iVar3 * 0x40;
    do {
      std::
      _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
      ::find((string *)local_3c);
      local_2c = local_3c[0];
      iVar1 = *(int *)(psVar2 + 0xc);
      if (local_3c[0] != iVar1) {
        psVar2 = (string *)(local_3c[0] + 0x14);
        local_3c[0] = iVar1;
        std::string::assign(psVar2);
        return 1;
      }
      psVar2 = psVar2 + -0x40;
      iVar3 = iVar3 + -1;
      local_3c[0] = iVar1;
    } while (-1 < iVar3);
  }
  return 0;
}

