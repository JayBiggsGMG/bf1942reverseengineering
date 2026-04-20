// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080979C0


/* dice::bf::(anonymous namespace)::ConsoleClass592::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass592::executeObjectMethod(ConsoleClass592 *this)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    uVar2 = **(undefined4 **)(this + 0x20);
    piVar3 = (int *)std::string::string((string *)local_2c,*(string **)(this + 0x24));
    this[0xa0] = (ConsoleClass592)0x0;
    if (game == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*game + 8))(game,120000,piVar3,piVar3);
      piVar4 = piVar3;
    }
    (**(code **)(*piVar4 + 0x14c))(piVar4,uVar2,(string *)local_2c,piVar3);
    LOCK();
    piVar3 = (int *)(local_2c[0] + -4);
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return 0;
}

