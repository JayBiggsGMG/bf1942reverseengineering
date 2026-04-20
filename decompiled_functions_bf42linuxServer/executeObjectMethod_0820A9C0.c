// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0820A9C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass176::executeObjectMethod() */

ConsoleClass176 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass176::executeObjectMethod
          (ConsoleClass176 *this)

{
  uint uVar1;
  ConsoleClass176 *pCVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  ConsoleClass176 *pCVar7;
  undefined4 local_6bc [427];
  
  uVar1 = CID_SpriteParticleNewTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass176)0x1;
    iVar3 = getActiveTemplate(uVar1);
    pCVar2 = this + 0xa4;
    puVar5 = (undefined4 *)(*(int *)(iVar3 + 0x30) + 0xb58);
    pCVar7 = this + 0xa4;
    for (iVar4 = 0x1a8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined4 *)pCVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      pCVar7 = pCVar7 + 4;
    }
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      puVar5 = *(undefined4 **)(this + 0x20);
      puVar6 = local_6bc;
      for (iVar3 = 0x1a8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      this[0xa0] = (ConsoleClass176)0x0;
      iVar3 = getActiveTemplate(CID_SpriteParticleNewTemplate);
      puVar5 = local_6bc;
      puVar6 = (undefined4 *)(*(int *)(iVar3 + 0x30) + 0xb58);
      for (iVar4 = 0x1a8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    pCVar2 = (ConsoleClass176 *)0x0;
  }
  return pCVar2;
}

