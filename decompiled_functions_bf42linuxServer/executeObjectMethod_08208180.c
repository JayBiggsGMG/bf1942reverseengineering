// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08208180


/* dice::ref2::world::(anonymous namespace)::ConsoleClass167::executeObjectMethod() */

ConsoleClass167 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass167::executeObjectMethod
          (ConsoleClass167 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  ConsoleClass167 *pCVar8;
  int iVar9;
  
  uVar7 = CID_SpriteParticleNewTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass167)0x1;
    iVar9 = getActiveTemplate(uVar7);
    iVar9 = *(int *)(iVar9 + 0x30);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar9 + 0x610);
    *(undefined4 *)(this + 0xa8) = *(undefined4 *)(iVar9 + 0x614);
    *(undefined4 *)(this + 0xac) = *(undefined4 *)(iVar9 + 0x618);
    *(undefined4 *)(this + 0xb0) = *(undefined4 *)(iVar9 + 0x61c);
    *(undefined4 *)(this + 0xb4) = *(undefined4 *)(iVar9 + 0x620);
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
      this[0xa0] = (ConsoleClass167)0x0;
      iVar9 = getActiveTemplate(CID_SpriteParticleNewTemplate);
      iVar9 = *(int *)(iVar9 + 0x30);
      *(undefined4 *)(iVar9 + 0x610) = uVar2;
      *(undefined4 *)(iVar9 + 0x614) = uVar3;
      *(undefined4 *)(iVar9 + 0x618) = uVar4;
      *(undefined4 *)(iVar9 + 0x61c) = uVar5;
      *(undefined4 *)(iVar9 + 0x620) = uVar6;
    }
    pCVar8 = (ConsoleClass167 *)0x0;
  }
  return pCVar8;
}

