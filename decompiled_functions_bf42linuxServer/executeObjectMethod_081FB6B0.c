// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081FB6B0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass83::executeObjectMethod() */

ConsoleClass83 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass83::executeObjectMethod(ConsoleClass83 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  ConsoleClass83 *pCVar8;
  int iVar9;
  
  uVar7 = CID_EmitterTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass83)0x1;
    iVar9 = getActiveTemplate(uVar7);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar9 + 0x39c);
    *(undefined4 *)(this + 0xa8) = *(undefined4 *)(iVar9 + 0x3a0);
    *(undefined4 *)(this + 0xac) = *(undefined4 *)(iVar9 + 0x3a4);
    *(undefined4 *)(this + 0xb0) = *(undefined4 *)(iVar9 + 0x3a8);
    *(undefined4 *)(this + 0xb4) = *(undefined4 *)(iVar9 + 0x3ac);
    pCVar8 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      puVar1 = *(undefined4 **)(this + 0x20);
      uVar2 = *puVar1;
      uVar3 = puVar1[1];
      uVar4 = puVar1[2];
      uVar5 = puVar1[3];
      uVar6 = puVar1[4];
      this[0xa0] = (ConsoleClass83)0x0;
      iVar9 = getActiveTemplate(CID_EmitterTemplate);
      *(undefined4 *)(iVar9 + 0x39c) = uVar2;
      *(undefined4 *)(iVar9 + 0x3a0) = uVar3;
      *(undefined4 *)(iVar9 + 0x3a4) = uVar4;
      *(undefined4 *)(iVar9 + 0x3a8) = uVar5;
      *(undefined4 *)(iVar9 + 0x3ac) = uVar6;
    }
    pCVar8 = (ConsoleClass83 *)0x0;
  }
  return pCVar8;
}

