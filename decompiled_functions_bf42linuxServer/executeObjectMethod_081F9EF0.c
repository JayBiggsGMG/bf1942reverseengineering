// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081F9EF0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass78::executeObjectMethod() */

ConsoleClass78 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass78::executeObjectMethod(ConsoleClass78 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  ConsoleClass78 *pCVar8;
  int iVar9;
  
  uVar7 = CID_EmitterTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass78)0x1;
    iVar9 = getActiveTemplate(uVar7);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar9 + 0x174);
    *(undefined4 *)(this + 0xa8) = *(undefined4 *)(iVar9 + 0x178);
    *(undefined4 *)(this + 0xac) = *(undefined4 *)(iVar9 + 0x17c);
    *(undefined4 *)(this + 0xb0) = *(undefined4 *)(iVar9 + 0x180);
    *(undefined4 *)(this + 0xb4) = *(undefined4 *)(iVar9 + 0x184);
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
      this[0xa0] = (ConsoleClass78)0x0;
      iVar9 = getActiveTemplate(CID_EmitterTemplate);
      *(undefined4 *)(iVar9 + 0x174) = uVar2;
      *(undefined4 *)(iVar9 + 0x178) = uVar3;
      *(undefined4 *)(iVar9 + 0x17c) = uVar4;
      *(undefined4 *)(iVar9 + 0x180) = uVar5;
      *(undefined4 *)(iVar9 + 0x184) = uVar6;
    }
    pCVar8 = (ConsoleClass78 *)0x0;
  }
  return pCVar8;
}

