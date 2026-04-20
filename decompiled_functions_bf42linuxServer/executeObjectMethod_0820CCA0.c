// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0820CCA0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass197::executeObjectMethod() */

ConsoleClass197 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass197::executeObjectMethod
          (ConsoleClass197 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  ConsoleClass197 *pCVar8;
  int iVar9;
  
  uVar7 = CID_EffectBundleTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass197)0x1;
    iVar9 = getActiveTemplate(uVar7);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar9 + 0x158);
    *(undefined4 *)(this + 0xa8) = *(undefined4 *)(iVar9 + 0x15c);
    *(undefined4 *)(this + 0xac) = *(undefined4 *)(iVar9 + 0x160);
    *(undefined4 *)(this + 0xb0) = *(undefined4 *)(iVar9 + 0x164);
    *(undefined4 *)(this + 0xb4) = *(undefined4 *)(iVar9 + 0x168);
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
      this[0xa0] = (ConsoleClass197)0x0;
      iVar9 = getActiveTemplate(CID_EffectBundleTemplate);
      *(undefined4 *)(iVar9 + 0x158) = uVar2;
      *(undefined4 *)(iVar9 + 0x15c) = uVar3;
      *(undefined4 *)(iVar9 + 0x160) = uVar4;
      *(undefined4 *)(iVar9 + 0x164) = uVar5;
      *(undefined4 *)(iVar9 + 0x168) = uVar6;
    }
    pCVar8 = (ConsoleClass197 *)0x0;
  }
  return pCVar8;
}

