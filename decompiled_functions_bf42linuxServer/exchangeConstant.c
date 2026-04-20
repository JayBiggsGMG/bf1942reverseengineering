// Original: exchangeConstant
// Cleaned: exchangeConstant
// Address: 0x083551B0


/* dice::ref2::console::Parser::exchangeConstant(std::string const&, std::string&) */

undefined4 __thiscall
dice::ref2::console::Parser::exchangeConstant(Parser *this,string *param_1,string *param_2)

{
  int iVar1;
  Parser *pPVar2;
  int iVar3;
  int local_3c [4];
  int local_2c;
  
  iVar3 = *(int *)(this + 0x290);
  if (-1 < iVar3) {
    pPVar2 = this + iVar3 * 0x40;
    do {
      std::
      _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
      ::find((string *)local_3c);
      local_2c = local_3c[0];
      iVar1 = *(int *)(pPVar2 + 0x18);
      if (local_3c[0] != iVar1) {
        local_3c[0] = iVar1;
        std::string::assign(param_2);
        return 1;
      }
      pPVar2 = pPVar2 + -0x40;
      iVar3 = iVar3 + -1;
      local_3c[0] = iVar1;
    } while (-1 < iVar3);
  }
  return 0;
}

