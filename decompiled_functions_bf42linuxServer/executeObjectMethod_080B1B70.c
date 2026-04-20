// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080B1B70


/* dice::bf::(anonymous namespace)::ConsoleClass800::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass800::executeObjectMethod(ConsoleClass800 *this)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 3) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    std::string::string((string *)local_3c,*(string **)(this + 0x24));
    uVar2 = std::string::string((string *)local_4c,*(string **)(this + 0x28));
    this[0xa0] = (ConsoleClass800)0x0;
    if (game == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*game + 8))(game,0x1d4c1,uVar2,uVar2);
    }
    (**(code **)(*piVar3 + 0x230))(piVar3,local_2c,(string *)local_3c,(string *)local_4c);
    LOCK();
    piVar3 = (int *)(local_4c[0] + -4);
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_3c[0] + -4);
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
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

