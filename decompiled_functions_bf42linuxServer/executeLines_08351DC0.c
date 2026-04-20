// Original: executeLines
// Cleaned: executeLines
// Address: 0x08351DC0


/* dice::ref2::console::LocalConsole::executeLines(std::list<std::string, std::allocator<std::string
   > > const&) */

undefined4 __thiscall
dice::ref2::console::LocalConsole::executeLines(LocalConsole *this,list *param_1)

{
  int *piVar1;
  int iVar2;
  int *local_40;
  undefined1 *local_2c [7];
  
  local_40 = (int *)**(int **)param_1;
  if (local_40 != *(int **)param_1) {
    do {
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_2c[0] = &DAT_0871273c;
      Parser::handleCommand(this + 4,local_40 + 2,local_2c,2);
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      local_40 = (int *)*local_40;
    } while (local_40 != (int *)*(int *)param_1);
  }
  return 1;
}

