// Original: ~OldConsole
// Cleaned: OldConsole
// Address: 0x083E3C70


/* dice::ref2::io::OldConsole::~OldConsole() */

void __thiscall dice::ref2::io::OldConsole::~OldConsole(OldConsole *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var4;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var5;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
  *unaff_ESI;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var6;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var7;
  uint uVar8;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var9;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  *(undefined ***)this = &PTR__OldConsole_086f6d88;
  p_Var4 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
            *)std::
              _Rb_tree<dice::ref2::io::Console*,dice::ref2::io::Console*,std::_Identity<dice::ref2::io::Console*>,std::less<dice::ref2::io::Console*>,std::allocator<dice::ref2::io::Console*>>
              ::erase((Console **)&secondaryConsoles);
  if (*(int *)(this + 0x48c) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x488) + 4));
    *(int *)(*(int *)(this + 0x488) + 8) = *(int *)(this + 0x488);
    *(undefined4 *)(*(int *)(this + 0x488) + 4) = 0;
    p_Var4 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
               **)(this + 0x488);
    *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
      **)(p_Var4 + 0xc) = p_Var4;
    *(undefined4 *)(this + 0x48c) = 0;
  }
  p_Var9 = p_Var4;
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x488),1);
  if (this != (OldConsole *)0xfffffe2c) {
    unaff_ESI = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
                 *)(this + 0x1d4);
    p_Var5 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
              *)(this + 0x47c);
    while (unaff_ESI != p_Var5) {
      iVar2 = *(int *)(p_Var5 + -0x18);
      LOCK();
      piVar1 = (int *)(iVar2 + -4);
      p_Var6 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
                *)*piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if ((int)p_Var6 < 1) {
        p_Var9 = p_Var6;
        std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
        p_Var4 = p_Var6;
      }
      std::string::~string((string *)(p_Var5 + -0x1c));
      std::string::~string((string *)(p_Var5 + -0x20));
      std::_List_base<std::string,std::allocator<std::string>>::~_List_base
                ((_List_base<std::string,std::allocator<std::string>> *)(p_Var5 + -0x28));
      std::
      _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
      ::~_Rb_tree(p_Var5 + -0x38);
      std::
      _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
      ::~_Rb_tree(p_Var5 + -0x44);
      p_Var5 = p_Var5 + -0x44;
    }
  }
  iVar2 = *(int *)(this + 0x1cc);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  p_Var5 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
            *)*piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((int)p_Var5 < 1) {
    p_Var9 = p_Var5;
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
    p_Var4 = p_Var5;
  }
  if (this != (OldConsole *)0xfffffe78) {
    p_Var5 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
              *)(this + 0x1b8);
    unaff_ESI = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
                 *)(this + 0x188);
    while (unaff_ESI != p_Var5) {
      p_Var5 = p_Var5 + -4;
      p_Var7 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
                 **)p_Var5;
      LOCK();
      p_Var6 = p_Var7 + -4;
      iVar2 = *(int *)p_Var6;
      *(int *)p_Var6 = *(int *)p_Var6 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        p_Var9 = p_Var7;
        std::string::_Rep::_M_destroy((allocator *)(p_Var7 + -0xc));
        p_Var4 = p_Var7;
      }
    }
  }
  iVar3 = *(int *)(this + 0x180);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    p_Var9 = unaff_ESI;
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
    p_Var4 = unaff_ESI;
  }
  iVar2 = *(int *)(this + 0x17c);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  p_Var5 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
            *)*piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((int)p_Var5 < 1) {
    p_Var9 = p_Var5;
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
    p_Var4 = p_Var5;
  }
  iVar2 = *(int *)(this + 0x168);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  p_Var5 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
            *)*piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((int)p_Var5 < 1) {
    p_Var9 = p_Var5;
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
    p_Var4 = p_Var5;
  }
  local_5c = *(undefined4 *)(this + 0x3c);
  local_58 = *(undefined4 *)(this + 0x40);
  local_50 = *(undefined4 *)(this + 0x48);
  local_54 = *(undefined4 *)(this + 0x44);
  local_48 = *(undefined4 *)(this + 0x50);
  local_4c = *(undefined4 *)(this + 0x4c);
  local_44 = *(undefined4 *)(this + 0x54);
  local_40 = *(undefined4 *)(this + 0x58);
  uVar8 = (uint)p_Var4 & 0xffff0000;
  local_3c = local_4c;
  local_38 = local_48;
  local_34 = local_44;
  local_30 = local_40;
  local_2c = local_5c;
  local_28 = local_58;
  local_24 = local_54;
  local_20 = local_50;
  std::__destroy_aux<std::_Deque_iterator<std::string,std::string&,std::string*>>
            (&local_5c,&local_4c,uVar8,p_Var9);
  std::_Deque_base<std::string,std::allocator<std::string>>::~_Deque_base
            ((_Deque_base<std::string,std::allocator<std::string>> *)(this + 0x34));
  local_5c = *(undefined4 *)(this + 0xc);
  local_58 = *(undefined4 *)(this + 0x10);
  local_54 = *(undefined4 *)(this + 0x14);
  local_50 = *(undefined4 *)(this + 0x18);
  local_4c = *(undefined4 *)(this + 0x1c);
  local_48 = *(undefined4 *)(this + 0x20);
  local_44 = *(undefined4 *)(this + 0x24);
  local_40 = *(undefined4 *)(this + 0x28);
  local_3c = local_4c;
  local_38 = local_48;
  local_34 = local_44;
  local_30 = local_40;
  local_2c = local_5c;
  local_28 = local_58;
  local_24 = local_54;
  local_20 = local_50;
  std::__destroy_aux<std::_Deque_iterator<std::string,std::string&,std::string*>>
            (&local_2c,&local_3c,uVar8 & 0xffff0000);
  std::_Deque_base<std::string,std::allocator<std::string>>::~_Deque_base
            ((_Deque_base<std::string,std::allocator<std::string>> *)(this + 4));
  *(undefined ***)this = &PTR__Console_086eefc8;
  operator_delete(this);
  return;
}

