// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082025A0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass115::executeObjectMethod() */

ConsoleClass115 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass115::executeObjectMethod
          (ConsoleClass115 *this)

{
  uint uVar1;
  ConsoleClass115 *pCVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_1cc [111];
  
  uVar1 = CID_ParticleTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass115)0x1;
    iVar3 = getActiveTemplate(uVar1);
    puVar5 = (undefined4 *)(iVar3 + 0x23c);
    pCVar2 = this + 0xa4;
    for (iVar4 = 0x6a; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined4 *)pCVar2 = *puVar5;
      puVar5 = puVar5 + 1;
      pCVar2 = pCVar2 + 4;
    }
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      puVar5 = *(undefined4 **)(this + 0x20);
      puVar6 = local_1cc;
      for (iVar3 = 0x6a; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      this[0xa0] = (ConsoleClass115)0x0;
      iVar3 = getActiveTemplate(uVar1);
      puVar5 = local_1cc;
      puVar6 = (undefined4 *)(iVar3 + 0x23c);
      for (iVar4 = 0x6a; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    pCVar2 = (ConsoleClass115 *)0x0;
  }
  return pCVar2;
}

