// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D59E0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass196::executeObjectMethod() */

ConsoleClass196 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass196::executeObjectMethod
          (ConsoleClass196 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  ConsoleClass196 *pCVar6;
  int iVar7;
  
  uVar5 = CID_RotationalBundleTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass196)0x1;
    iVar7 = getActiveTemplate(uVar5);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar7 + 0x18c);
    *(undefined4 *)(this + 0xa8) = *(undefined4 *)(iVar7 + 400);
    *(undefined4 *)(this + 0xac) = *(undefined4 *)(iVar7 + 0x194);
    pCVar6 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      puVar1 = *(undefined4 **)(this + 0x20);
      uVar2 = *puVar1;
      uVar3 = puVar1[1];
      uVar4 = puVar1[2];
      this[0xa0] = (ConsoleClass196)0x0;
      iVar7 = getActiveTemplate(CID_RotationalBundleTemplate);
      *(undefined4 *)(iVar7 + 0x18c) = uVar2;
      *(undefined4 *)(iVar7 + 400) = uVar3;
      *(undefined4 *)(iVar7 + 0x194) = uVar4;
    }
    pCVar6 = (ConsoleClass196 *)0x0;
  }
  return pCVar6;
}

