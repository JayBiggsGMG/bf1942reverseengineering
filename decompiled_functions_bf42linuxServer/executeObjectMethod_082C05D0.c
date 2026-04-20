// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082C05D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass164::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass164::executeObjectMethod
          (ConsoleClass164 *this)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  
  uVar6 = CID_BFSoldierTemplate;
  if (*(int *)(this + 0x1c) == 2) {
    puVar1 = *(undefined4 **)(this + 0x24);
    iVar2 = **(int **)(this + 0x20);
    uVar3 = *puVar1;
    uVar4 = puVar1[1];
    uVar5 = puVar1[2];
    this[0xa0] = (ConsoleClass164)0x0;
    iVar7 = getActiveTemplate(uVar6);
    iVar7 = iVar7 + iVar2 * 0xc;
    *(undefined4 *)(iVar7 + 0x1a4) = uVar3;
    *(undefined4 *)(iVar7 + 0x1a8) = uVar4;
    *(undefined4 *)(iVar7 + 0x1ac) = uVar5;
  }
  return 0;
}

