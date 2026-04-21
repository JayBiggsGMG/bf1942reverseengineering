// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082527F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass106::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass106::executeObjectMethod
          (ConsoleClass106 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = CID_WingTemplate;
  if (*(int *)(this + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(this + 0x20);
    uVar2 = *puVar1;
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    this[0xa0] = (ConsoleClass106)0x0;
    iVar6 = getActiveTemplate(uVar5);
    *(undefined4 *)(iVar6 + 0x1bc) = uVar2;
    *(undefined4 *)(iVar6 + 0x1c0) = uVar3;
    *(undefined4 *)(iVar6 + 0x1c4) = uVar4;
  }
  return 0;
}

