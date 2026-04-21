// Original: executeLines
// Cleaned: executeLines
// Address: 0x08351CA0


/* dice::ref2::console::LocalConsole::executeLines(std::list<std::string, std::allocator<std::string
   > > const&, std::list<std::pair<dice::ref2::console::Console::ResultType, std::string >,
   std::allocator<std::pair<dice::ref2::console::Console::ResultType, std::string > > >&) */

undefined4 __thiscall
dice::ref2::console::LocalConsole::executeLines(LocalConsole *this,list *param_1,list *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *local_70;
  int local_38 [3];
  undefined1 *local_2c [7];
  
  local_70 = (int *)**(int **)param_1;
  if (local_70 != *(int **)param_1) {
    do {
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_2c[0] = &DAT_0871273c;
      iVar2 = Parser::handleCommand(this + 4,local_70 + 2,local_2c,2);
      std::string::string((string *)local_38,(string *)local_2c);
      iVar1 = *(int *)param_2;
      piVar3 = (int *)std::__default_alloc_template<true,0>::allocate(0x10);
      if (piVar3 != (int *)0xfffffff8) {
        piVar3[2] = iVar2;
        std::string::string((string *)(piVar3 + 3),(string *)local_38);
      }
      *piVar3 = iVar1;
      piVar3[1] = *(int *)(iVar1 + 4);
      **(undefined4 **)(iVar1 + 4) = piVar3;
      *(int **)(iVar1 + 4) = piVar3;
      LOCK();
      piVar3 = (int *)(local_38[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_38[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_2c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      local_70 = (int *)*local_70;
    } while (local_70 != (int *)*(int *)param_1);
  }
  return 1;
}

