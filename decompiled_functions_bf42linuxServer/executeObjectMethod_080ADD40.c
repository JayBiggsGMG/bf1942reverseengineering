// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080ADD40


/* dice::bf::(anonymous namespace)::ConsoleClass775::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass775::executeObjectMethod(ConsoleClass775 *this)

{
  int *piVar1;
  int iVar2;
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    std::string::string((string *)local_3c,*(string **)(this + 0x24));
    this[0xa0] = (ConsoleClass775)0x0;
    Setup::enableRemoteConsole(setup,(string *)local_2c,(string *)local_3c,0x1267);
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
  }
  else {
    if (*(int *)(this + 0x1c) != 3) {
      return 0;
    }
    std::string::string((string *)local_4c,*(string **)(this + 0x20));
    std::string::string((string *)local_3c,*(string **)(this + 0x24));
    iVar2 = **(int **)(this + 0x28);
    this[0xa0] = (ConsoleClass775)0x0;
    Setup::enableRemoteConsole(setup,(string *)local_4c,(string *)local_3c,iVar2);
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    local_2c[0] = local_4c[0];
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      local_2c[0] = local_4c[0];
    }
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return 0;
}

