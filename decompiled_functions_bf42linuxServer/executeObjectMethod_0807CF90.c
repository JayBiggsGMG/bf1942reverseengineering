// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0807CF90


/* dice::bf::(anonymous namespace)::ConsoleClass279::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass279::executeObjectMethod(ConsoleClass279 *this)

{
  int *piVar1;
  int iVar2;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 3) {
    iVar2 = **(int **)(this + 0x20);
    std::string::string((string *)local_2c,*(string **)(this + 0x24));
    std::string::string((string *)local_3c,*(string **)(this + 0x28));
    this[0xa0] = (ConsoleClass279)0x0;
    DebugClass::speak(iVar2,(string *)local_2c,(string *)local_3c);
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return 0;
}

