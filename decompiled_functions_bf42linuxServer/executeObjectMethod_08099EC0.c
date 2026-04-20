// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08099EC0


/* dice::bf::(anonymous namespace)::ConsoleClass604::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass604::executeObjectMethod(ConsoleClass604 *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  int iVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  int local_3c [4];
  int local_2c;
  int local_28;
  int local_24;
  
  iVar4 = *(int *)(this + 0x1c);
  if (iVar4 == 3) {
    std::string::string((string *)&local_2c,*(string **)(this + 0x20));
    uVar1 = **(undefined4 **)(this + 0x24);
    uVar2 = **(undefined4 **)(this + 0x28);
    this[0xa0] = (ConsoleClass604)0x0;
    local_3c[0] = 0;
    local_3c[1] = 0;
    local_3c[2] = 0;
    if (game == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*game + 8))(game,120000,extraout_ECX,extraout_ECX);
    }
    (**(code **)(*piVar3 + 0x138))(piVar3,&local_2c,uVar1,uVar2,local_3c);
    iVar4 = local_2c;
  }
  else {
    if (iVar4 != 4) {
      return 0;
    }
    psVar5 = *(string **)(this + 0x20);
    iVar7 = iVar4;
    std::string::string((string *)local_3c,psVar5);
    piVar3 = *(int **)(this + 0x2c);
    uVar1 = **(undefined4 **)(this + 0x24);
    uVar2 = **(undefined4 **)(this + 0x28);
    local_2c = *piVar3;
    local_28 = piVar3[1];
    iVar6 = piVar3[2];
    this[0xa0] = (ConsoleClass604)0x0;
    local_24 = iVar6;
    if (game == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      psVar5 = (string *)0x1d4c0;
      iVar7 = iVar6;
      piVar3 = (int *)(**(code **)(*game + 8))(game,120000,iVar6,iVar6);
      iVar4 = iVar6;
    }
    (**(code **)(*piVar3 + 0x138))(piVar3,local_3c,uVar1,uVar2,&local_2c,psVar5,iVar4,iVar7);
    iVar4 = local_3c[0];
  }
  LOCK();
  piVar3 = (int *)(iVar4 + -4);
  iVar6 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar4 + -0xc));
  }
  return 0;
}

