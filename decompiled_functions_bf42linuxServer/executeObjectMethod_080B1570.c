// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080B1570


/* dice::bf::(anonymous namespace)::ConsoleClass799::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass799::executeObjectMethod(ConsoleClass799 *this)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  int *piVar4;
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass799)0x0;
    if (game == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*game + 8))(game,0x1d4c1,this,this);
      in_ECX = extraout_ECX;
    }
    (**(code **)(*piVar3 + 0x224))(piVar3,uVar2,in_ECX,in_ECX);
  }
  else if (*(int *)(this + 0x1c) == 2) {
    uVar2 = **(undefined4 **)(this + 0x20);
    piVar3 = (int *)std::string::string((string *)local_2c,*(string **)(this + 0x24));
    this[0xa0] = (ConsoleClass799)0x0;
    if (game == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*game + 8))(game,0x1d4c1,piVar3,piVar3);
      piVar4 = piVar3;
    }
    (**(code **)(*piVar4 + 0x228))(piVar4,uVar2,(string *)local_2c,piVar3);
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

