// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082CDB60


/* dice::ref2::world::(anonymous namespace)::ConsoleClass279::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass279::executeObjectMethod
          (ConsoleClass279 *this)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 2) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    puVar2 = *(undefined4 **)(this + 0x24);
    uVar3 = *puVar2;
    uVar4 = puVar2[1];
    uVar5 = puVar2[2];
    uVar6 = puVar2[3];
    uVar7 = puVar2[4];
    this[0xa0] = (ConsoleClass279)0x0;
    iVar8 = getActiveTemplate(CID_FireArmsTemplate);
    std::string::assign((string *)(iVar8 + 0x1f8));
    *(undefined4 *)(iVar8 + 0x248) = uVar3;
    *(undefined4 *)(iVar8 + 0x24c) = uVar4;
    *(undefined4 *)(iVar8 + 0x250) = uVar5;
    *(undefined4 *)(iVar8 + 0x254) = uVar6;
    *(undefined4 *)(iVar8 + 600) = uVar7;
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  return 0;
}

