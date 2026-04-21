// Original: ~OldConsole
// Cleaned: OldConsole
// Address: 0x083E3920


/* dice::ref2::io::OldConsole::~OldConsole() */

void __thiscall dice::ref2::io::OldConsole::~OldConsole(OldConsole *this)

{
  int *piVar1;
  int iVar2;
  OldConsole *pOVar3;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var4;
  OldConsole *pOVar5;
  OldConsole *pOVar6;
  uint uVar7;
  OldConsole *pOVar8;
  OldConsole *pOVar9;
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
  std::
  _Rb_tree<dice::ref2::io::Console*,dice::ref2::io::Console*,std::_Identity<dice::ref2::io::Console*>,std::less<dice::ref2::io::Console*>,std::allocator<dice::ref2::io::Console*>>
  ::erase((Console **)&secondaryConsoles);
  pOVar3 = this + 0x488;
  if (*(int *)(this + 0x48c) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0x488));
    *(int *)(*(int *)(this + 0x488) + 8) = *(int *)(this + 0x488);
    *(undefined4 *)(*(int *)(this + 0x488) + 4) = 0;
    *(int *)(*(int *)(this + 0x488) + 0xc) = *(int *)(this + 0x488);
    *(undefined4 *)(this + 0x48c) = 0;
  }
  pOVar9 = pOVar3;
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x488),1);
  if (this != (OldConsole *)0xfffffe2c) {
    p_Var4 = (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
              *)(this + 0x47c);
    while ((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
            *)(this + 0x1d4) != p_Var4) {
      pOVar8 = *(OldConsole **)(p_Var4 + -0x18);
      LOCK();
      pOVar5 = pOVar8 + -4;
      iVar2 = *(int *)pOVar5;
      *(int *)pOVar5 = *(int *)pOVar5 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        pOVar9 = pOVar8;
        std::string::_Rep::_M_destroy((allocator *)(pOVar8 + -0xc));
        pOVar3 = pOVar8;
      }
      std::string::~string((string *)(p_Var4 + -0x1c));
      std::string::~string((string *)(p_Var4 + -0x20));
      std::_List_base<std::string,std::allocator<std::string>>::~_List_base
                ((_List_base<std::string,std::allocator<std::string>> *)(p_Var4 + -0x28));
      std::
      _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
      ::~_Rb_tree(p_Var4 + -0x38);
      std::
      _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
      ::~_Rb_tree(p_Var4 + -0x44);
      p_Var4 = p_Var4 + -0x44;
    }
  }
  iVar2 = *(int *)(this + 0x1cc);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  pOVar5 = (OldConsole *)*piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((int)pOVar5 < 1) {
    pOVar9 = pOVar5;
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
    pOVar3 = pOVar5;
  }
  if (this != (OldConsole *)0xfffffe78) {
    pOVar5 = this + 0x1b8;
    while (this + 0x188 != pOVar5) {
      pOVar5 = pOVar5 + -4;
      pOVar6 = *(OldConsole **)pOVar5;
      LOCK();
      pOVar8 = pOVar6 + -4;
      iVar2 = *(int *)pOVar8;
      *(int *)pOVar8 = *(int *)pOVar8 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        pOVar9 = pOVar6;
        std::string::_Rep::_M_destroy((allocator *)(pOVar6 + -0xc));
        pOVar3 = pOVar6;
      }
    }
  }
  pOVar8 = *(OldConsole **)(this + 0x180);
  LOCK();
  pOVar5 = pOVar8 + -4;
  iVar2 = *(int *)pOVar5;
  *(int *)pOVar5 = *(int *)pOVar5 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    pOVar9 = pOVar8;
    std::string::_Rep::_M_destroy((allocator *)(pOVar8 + -0xc));
    pOVar3 = pOVar8;
  }
  pOVar8 = *(OldConsole **)(this + 0x17c);
  LOCK();
  pOVar5 = pOVar8 + -4;
  iVar2 = *(int *)pOVar5;
  *(int *)pOVar5 = *(int *)pOVar5 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    pOVar9 = pOVar8;
    std::string::_Rep::_M_destroy((allocator *)(pOVar8 + -0xc));
    pOVar3 = pOVar8;
  }
  iVar2 = *(int *)(this + 0x168);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  pOVar5 = (OldConsole *)*piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((int)pOVar5 < 1) {
    pOVar9 = pOVar5;
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
    pOVar3 = pOVar5;
  }
  local_5c = *(undefined4 *)(this + 0x3c);
  local_58 = *(undefined4 *)(this + 0x40);
  local_50 = *(undefined4 *)(this + 0x48);
  local_54 = *(undefined4 *)(this + 0x44);
  local_48 = *(undefined4 *)(this + 0x50);
  local_4c = *(undefined4 *)(this + 0x4c);
  local_44 = *(undefined4 *)(this + 0x54);
  local_40 = *(undefined4 *)(this + 0x58);
  uVar7 = (uint)pOVar3 & 0xffff0000;
  local_3c = local_4c;
  local_38 = local_48;
  local_34 = local_44;
  local_30 = local_40;
  local_2c = local_5c;
  local_28 = local_58;
  local_24 = local_54;
  local_20 = local_50;
  std::__destroy_aux<std::_Deque_iterator<std::string,std::string&,std::string*>>
            (&local_5c,&local_4c,uVar7,pOVar9);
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
            (&local_2c,&local_3c,uVar7 & 0xffff0000);
  std::_Deque_base<std::string,std::allocator<std::string>>::~_Deque_base
            ((_Deque_base<std::string,std::allocator<std::string>> *)(this + 4));
  *(undefined ***)this = &PTR__Console_086eefc8;
  return;
}

