// Original: executeLine
// Cleaned: executeLine
// Address: 0x08351C30


/* dice::ref2::console::LocalConsole::executeLine(std::string const&) */

undefined4 __thiscall
dice::ref2::console::LocalConsole::executeLine(LocalConsole *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *local_1c [4];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_1c[0] = &DAT_0871273c;
  uVar3 = Parser::handleCommand(this + 4,param_1,local_1c,2);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return uVar3;
}

