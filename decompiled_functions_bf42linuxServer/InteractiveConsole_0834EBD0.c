// Original: ~InteractiveConsole
// Cleaned: InteractiveConsole
// Address: 0x0834EBD0


/* dice::ref2::console::InteractiveConsole::~InteractiveConsole() */

void __thiscall
dice::ref2::console::InteractiveConsole::~InteractiveConsole(InteractiveConsole *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  InteractiveConsole *pIVar4;
  uint unaff_ESI;
  uint in_stack_ffffff7c;
  uint uVar5;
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
  
  *(undefined ***)this = &PTR__InteractiveConsole_086eef08;
  operator_delete(*(void **)(this + 0x1b8));
  if (this != (InteractiveConsole *)0xfffffe88) {
    pIVar4 = this + 0x1a8;
    unaff_ESI = 0xffffffff;
    while (this + 0x178 != pIVar4) {
      pIVar4 = pIVar4 + -4;
      uVar5 = *(uint *)pIVar4;
      LOCK();
      piVar1 = (int *)(uVar5 - 4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(uVar5 - 0xc));
        in_stack_ffffff7c = uVar5;
      }
    }
  }
  iVar3 = *(int *)(this + 0x168);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
    in_stack_ffffff7c = unaff_ESI;
  }
  local_5c = *(undefined4 *)(this + 0x38);
  local_58 = *(undefined4 *)(this + 0x3c);
  local_50 = *(undefined4 *)(this + 0x44);
  local_54 = *(undefined4 *)(this + 0x40);
  local_48 = *(undefined4 *)(this + 0x4c);
  local_4c = *(undefined4 *)(this + 0x48);
  local_44 = *(undefined4 *)(this + 0x50);
  local_40 = *(undefined4 *)(this + 0x54);
  in_stack_ffffff7c = in_stack_ffffff7c & 0xffff0000;
  local_3c = local_4c;
  local_38 = local_48;
  local_34 = local_44;
  local_30 = local_40;
  local_2c = local_5c;
  local_28 = local_58;
  local_24 = local_54;
  local_20 = local_50;
  std::__destroy_aux<std::_Deque_iterator<std::string,std::string&,std::string*>>
            (&local_5c,&local_4c,in_stack_ffffff7c);
  std::_Deque_base<std::string,std::allocator<std::string>>::~_Deque_base
            ((_Deque_base<std::string,std::allocator<std::string>> *)(this + 0x30));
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
            (&local_2c,&local_3c,in_stack_ffffff7c & 0xffff0000);
  std::_Deque_base<std::string,std::allocator<std::string>>::~_Deque_base
            ((_Deque_base<std::string,std::allocator<std::string>> *)(this + 4));
  *(undefined ***)this = &PTR__Console_086eefc8;
  operator_delete(this);
  return;
}

