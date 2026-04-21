// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08098380


/* dice::bf::(anonymous namespace)::ConsoleClass594::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass594::executeObjectMethod(ConsoleClass594 *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 3) {
    uVar2 = **(undefined4 **)(this + 0x20);
    uVar3 = **(undefined4 **)(this + 0x24);
    std::string::string((string *)local_2c,*(string **)(this + 0x28));
    this[0xa0] = (ConsoleClass594)0x0;
    if (game == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*game + 8))(game,120000,this,this);
    }
    (**(code **)(*piVar4 + 0x150))(piVar4,uVar2,uVar3,(string *)local_2c);
    LOCK();
    piVar4 = (int *)(local_2c[0] + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return 0;
}

