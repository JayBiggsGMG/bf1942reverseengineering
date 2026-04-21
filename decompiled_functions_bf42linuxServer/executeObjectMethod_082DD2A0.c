// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082DD2A0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass343::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass343::executeObjectMethod
          (ConsoleClass343 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  
  uVar7 = CID_FireArmsTemplate;
  if (*(int *)(this + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(this + 0x20);
    uVar2 = *puVar1;
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    uVar5 = puVar1[3];
    uVar6 = puVar1[4];
    this[0xa0] = (ConsoleClass343)0x0;
    iVar8 = getActiveTemplate(uVar7);
    *(undefined4 *)(iVar8 + 0x308) = uVar2;
    *(undefined4 *)(iVar8 + 0x30c) = uVar3;
    *(undefined4 *)(iVar8 + 0x310) = uVar4;
    *(undefined4 *)(iVar8 + 0x314) = uVar5;
    *(undefined4 *)(iVar8 + 0x318) = uVar6;
  }
  return 0;
}

