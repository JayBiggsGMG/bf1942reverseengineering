// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082DD5F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass344::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass344::executeObjectMethod
          (ConsoleClass344 *this)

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
    this[0xa0] = (ConsoleClass344)0x0;
    iVar8 = getActiveTemplate(uVar7);
    *(undefined4 *)(iVar8 + 0x31c) = uVar2;
    *(undefined4 *)(iVar8 + 800) = uVar3;
    *(undefined4 *)(iVar8 + 0x324) = uVar4;
    *(undefined4 *)(iVar8 + 0x328) = uVar5;
    *(undefined4 *)(iVar8 + 0x32c) = uVar6;
  }
  return 0;
}

