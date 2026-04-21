// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082F22C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass451::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass451::executeObjectMethod
          (ConsoleClass451 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  
  uVar8 = CID_FlagBaseTemplate;
  if (*(int *)(this + 0x1c) == 2) {
    puVar1 = *(undefined4 **)(this + 0x20);
    uVar2 = *puVar1;
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    puVar1 = *(undefined4 **)(this + 0x24);
    uVar5 = *puVar1;
    uVar6 = puVar1[1];
    uVar7 = puVar1[2];
    this[0xa0] = (ConsoleClass451)0x0;
    iVar9 = getActiveTemplate(uVar8);
    *(undefined4 *)(iVar9 + 0x138) = uVar2;
    *(undefined4 *)(iVar9 + 0x13c) = uVar3;
    *(undefined4 *)(iVar9 + 0x140) = uVar4;
    *(undefined4 *)(iVar9 + 0x144) = uVar5;
    *(undefined4 *)(iVar9 + 0x148) = uVar6;
    *(undefined4 *)(iVar9 + 0x14c) = uVar7;
  }
  return 0;
}

