// Original: OldConsole
// Cleaned: OldConsole
// Address: 0x083E3300


/* dice::ref2::io::OldConsole::OldConsole(bool) */

void __thiscall dice::ref2::io::OldConsole::OldConsole(OldConsole *this,bool param_1)

{
  OldConsole *pOVar1;
  undefined4 *puVar2;
  int iVar3;
  Level *this_00;
  allocator local_2c [28];
  
  *(undefined ***)this = &PTR__OldConsole_086f6d88;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  std::_Deque_base<std::string,std::allocator<std::string>>::_M_initialize_map
            ((_Deque_base<std::string,std::allocator<std::string>> *)(this + 4),0);
  *(undefined4 *)(this + 0x2c) = 0x400;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  std::_Deque_base<std::string,std::allocator<std::string>>::_M_initialize_map
            ((_Deque_base<std::string,std::allocator<std::string>> *)(this + 0x34),0);
  *(undefined4 *)(this + 0x5c) = 10;
  *(undefined4 *)(this + 0x160) = 0x4d;
  *(undefined4 *)(this + 0x164) = 0;
  std::string::string((string *)(this + 0x168),"> ",local_2c);
  *(undefined4 *)(this + 0x16c) = 8;
  *(undefined4 *)(this + 0x170) = 0;
  this[0x178] = (OldConsole)0x0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x17c) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x180) = &DAT_0871273c;
  *(undefined4 *)(this + 0x184) = 1;
  pOVar1 = this + 0x188;
  iVar3 = 0xb;
  do {
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    iVar3 = iVar3 + -1;
    *(undefined1 **)pOVar1 = &DAT_0871273c;
    pOVar1 = pOVar1 + 4;
  } while (iVar3 != -1);
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x1bc) = 10000;
  this[0x1c0] = (OldConsole)0x0;
  *(undefined4 *)(this + 0x1c4) = 0;
  this[0x1c8] = (OldConsole)0x0;
  this[0x1c9] = (OldConsole)0x1;
  this[0x1ca] = (OldConsole)0x1;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x1cc) = &DAT_0871273c;
  *(undefined4 *)(this + 0x1d0) = 0;
  iVar3 = 9;
  this_00 = (Level *)(this + 0x1d4);
  do {
    iVar3 = iVar3 + -1;
    Level::Level(this_00);
    this_00 = this_00 + 0x44;
  } while (iVar3 != -1);
  *(Level **)(this + 0x47c) = (Level *)(this + 0x1d4);
  *(undefined4 *)(this + 0x480) = 0;
  this[0x484] = (OldConsole)0x0;
  *(undefined4 *)(this + 0x488) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x488) = puVar2;
  *(undefined4 *)(this + 0x48c) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x488) + 4) = 0;
  *(int *)(*(int *)(this + 0x488) + 8) = *(int *)(this + 0x488);
  *(int *)(*(int *)(this + 0x488) + 0xc) = *(int *)(this + 0x488);
  *(undefined4 *)(this + 0x494) = 0;
  *(undefined4 *)(this + 0x498) = 0;
  this[0x49c] = (OldConsole)0x0;
  this[0x60] = (OldConsole)0x0;
  if (!param_1) {
    std::
    _Rb_tree<dice::ref2::io::Console*,dice::ref2::io::Console*,std::_Identity<dice::ref2::io::Console*>,std::less<dice::ref2::io::Console*>,std::allocator<dice::ref2::io::Console*>>
    ::insert_unique((Console **)local_2c);
  }
  return;
}

