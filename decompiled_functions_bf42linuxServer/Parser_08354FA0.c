// Original: ~Parser
// Cleaned: Parser
// Address: 0x08354FA0


/* dice::ref2::console::Parser::~Parser() */

void __thiscall dice::ref2::console::Parser::~Parser(Parser *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var4;
  
  if (this != (Parser *)0xfffffff4) {
    p_Var4 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
              *)(this + 0x28c);
    while ((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
            *)(this + 0xc) != p_Var4) {
      iVar3 = *(int *)(p_Var4 + -0x14);
      LOCK();
      piVar1 = (int *)(iVar3 + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
      }
      std::string::~string((string *)(p_Var4 + -0x18));
      std::string::~string((string *)(p_Var4 + -0x1c));
      std::_List_base<std::string,std::allocator<std::string>>::~_List_base
                ((_List_base<std::string,std::allocator<std::string>> *)(p_Var4 + -0x24));
      std::
      _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
      ::~_Rb_tree(p_Var4 + -0x34);
      std::
      _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
      ::~_Rb_tree(p_Var4 + -0x40);
      p_Var4 = p_Var4 + -0x40;
    }
  }
  iVar3 = *(int *)(this + 4);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  return;
}

