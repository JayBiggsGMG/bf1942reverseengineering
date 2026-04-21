// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084112A0


/* dice::ref2::io::(anonymous namespace)::ConsoleClass336::executeObjectMethod() */

ConsoleClass336 * __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass336::executeObjectMethod(ConsoleClass336 *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ConsoleClass336 *pCVar7;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 3) {
    uVar3 = **(undefined4 **)(this + 0x20);
    uVar4 = (*(undefined4 **)(this + 0x20))[1];
    std::string::string((string *)local_2c,*(string **)(this + 0x24));
    uVar5 = (*(undefined4 **)(this + 0x28))[1];
    uVar6 = **(undefined4 **)(this + 0x28);
    this[0xa0] = (ConsoleClass336)0x1;
    pCVar7 = this + 0xa4;
    console_mathExprV2(&local_34,uVar3,uVar4,(string *)local_2c,uVar6,uVar5);
    *(undefined4 *)(this + 0xa8) = local_30;
    *(undefined4 *)(this + 0xa4) = local_34;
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
    pCVar7 = (ConsoleClass336 *)0x0;
  }
  return pCVar7;
}

