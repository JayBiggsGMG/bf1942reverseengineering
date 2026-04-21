// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0840B010


/* dice::ref2::io::(anonymous namespace)::ConsoleClass307::executeObjectMethod() */

ConsoleClass307 * __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass307::executeObjectMethod(ConsoleClass307 *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  ConsoleClass307 CVar4;
  ConsoleClass307 *pCVar5;
  undefined4 *puVar6;
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    puVar6 = *(undefined4 **)(this + 0x20);
    uVar3 = *puVar6;
    std::string::string((string *)local_2c,*(string **)(this + 0x24));
    this[0xa0] = (ConsoleClass307)0x1;
    pCVar5 = this + 0xa2;
    CVar4 = (ConsoleClass307)
            (**(code **)(*activeMethodConsole + 0x2c))
                      (activeMethodConsole,uVar3,(string *)local_2c,puVar6);
    this[0xa2] = CVar4;
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  else {
    pCVar5 = (ConsoleClass307 *)0x0;
  }
  return pCVar5;
}

