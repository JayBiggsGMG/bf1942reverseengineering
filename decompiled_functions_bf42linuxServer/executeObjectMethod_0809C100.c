// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0809C100


/* dice::bf::(anonymous namespace)::ConsoleClass629::executeObjectMethod() */

ConsoleClass629 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass629::executeObjectMethod(ConsoleClass629 *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ConsoleClass629 CVar9;
  ConsoleClass629 *pCVar10;
  int *piVar11;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 3) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    puVar2 = *(undefined4 **)(this + 0x24);
    uVar3 = *puVar2;
    uVar4 = puVar2[1];
    uVar5 = puVar2[2];
    puVar2 = *(undefined4 **)(this + 0x28);
    uVar6 = *puVar2;
    uVar7 = puVar2[1];
    uVar8 = puVar2[2];
    this[0xa0] = (ConsoleClass629)0x1;
    if (game == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = (int *)(**(code **)(*game + 8))(game,120000,uVar8,uVar8);
    }
    CVar9 = (ConsoleClass629)
            (**(code **)(*piVar11 + 0x48))
                      (piVar11,(string *)local_1c,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8);
    this[0xa2] = CVar9;
    pCVar10 = this + 0xa2;
    LOCK();
    piVar11 = (int *)(local_1c[0] + -4);
    iVar1 = *piVar11;
    *piVar11 = *piVar11 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  else {
    pCVar10 = (ConsoleClass629 *)0x0;
  }
  return pCVar10;
}

