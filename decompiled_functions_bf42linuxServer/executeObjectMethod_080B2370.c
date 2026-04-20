// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080B2370


/* dice::bf::(anonymous namespace)::ConsoleClass804::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass804::executeObjectMethod(ConsoleClass804 *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 1) {
    piVar2 = (int *)std::string::string((string *)local_2c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass804)0x0;
    if (game == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*game + 8))(game,0x1d4c1,piVar2,piVar2);
      piVar3 = piVar2;
    }
    (**(code **)(*piVar3 + 0x244))(piVar3,(string *)local_2c,piVar2,piVar2);
    LOCK();
    piVar2 = (int *)(local_2c[0] + -4);
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
  }
  else {
    if (*(int *)(this + 0x1c) != 2) {
      return 0;
    }
    std::string::string((string *)local_3c,*(string **)(this + 0x20));
    piVar2 = (int *)std::string::string((string *)local_2c,*(string **)(this + 0x24));
    this[0xa0] = (ConsoleClass804)0x0;
    if (game == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*game + 8))(game,0x1d4c1,piVar2,piVar2);
      piVar3 = piVar2;
    }
    (**(code **)(*piVar3 + 0x248))(piVar3,(string *)local_3c,(string *)local_2c,piVar2);
    LOCK();
    piVar2 = (int *)(local_2c[0] + -4);
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    LOCK();
    piVar2 = (int *)(local_3c[0] + -4);
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    local_2c[0] = local_3c[0];
  }
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return 0;
}

