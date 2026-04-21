// Original: InteractiveConsole
// Cleaned: InteractiveConsole
// Address: 0x0834E6C0


/* dice::ref2::console::InteractiveConsole::InteractiveConsole(dice::ref2::console::Console*) */

void __thiscall
dice::ref2::console::InteractiveConsole::InteractiveConsole
          (InteractiveConsole *this,Console *param_1)

{
  InteractiveConsole *pIVar1;
  undefined4 uVar2;
  int iVar3;
  allocator local_2c [28];
  
  *(undefined ***)this = &PTR__InteractiveConsole_086eef08;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  std::_Deque_base<std::string,std::allocator<std::string>>::_M_initialize_map
            ((_Deque_base<std::string,std::allocator<std::string>> *)(this + 4),0);
  *(undefined4 *)(this + 0x2c) = 0x400;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  std::_Deque_base<std::string,std::allocator<std::string>>::_M_initialize_map
            ((_Deque_base<std::string,std::allocator<std::string>> *)(this + 0x30),0);
  *(undefined4 *)(this + 0x58) = 10;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x160) = 0x4d;
  *(undefined4 *)(this + 0x164) = 0;
  std::string::string((string *)(this + 0x168),"> ",local_2c);
  pIVar1 = this + 0x178;
  *(undefined4 *)(this + 0x16c) = 8;
  iVar3 = 0xb;
  do {
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    iVar3 = iVar3 + -1;
    *(undefined1 **)pIVar1 = &DAT_0871273c;
    pIVar1 = pIVar1 + 4;
  } while (iVar3 != -1);
  *(Console **)(this + 0x1b8) = param_1;
  *(undefined4 *)(this + 0x1a8) = 10000;
  this[0x1ac] = (InteractiveConsole)0x0;
  *(undefined4 *)(this + 0x1b0) = 0;
  this[0x1b4] = (InteractiveConsole)0x0;
  this[0x1b5] = (InteractiveConsole)0x1;
  this[0x1b6] = (InteractiveConsole)0x1;
  uVar2 = (**(code **)(*(int *)param_1 + 0x20))(param_1);
  this[0x60] = (InteractiveConsole)0x0;
  *(undefined4 *)(this + 0x1bc) = uVar2;
  return;
}

