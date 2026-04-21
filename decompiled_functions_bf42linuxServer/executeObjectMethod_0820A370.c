// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0820A370


/* dice::ref2::world::(anonymous namespace)::ConsoleClass175::executeObjectMethod() */

ConsoleClass175 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass175::executeObjectMethod
          (ConsoleClass175 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  ConsoleClass175 *pCVar8;
  int iVar9;
  
  uVar7 = CID_SpriteParticleNewTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass175)0x1;
    iVar9 = getActiveTemplate(uVar7);
    iVar9 = *(int *)(iVar9 + 0x30);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar9 + 0x64c);
    *(undefined4 *)(this + 0xa8) = *(undefined4 *)(iVar9 + 0x650);
    *(undefined4 *)(this + 0xac) = *(undefined4 *)(iVar9 + 0x654);
    *(undefined4 *)(this + 0xb0) = *(undefined4 *)(iVar9 + 0x658);
    *(undefined4 *)(this + 0xb4) = *(undefined4 *)(iVar9 + 0x65c);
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
      this[0xa0] = (ConsoleClass175)0x0;
      iVar9 = getActiveTemplate(CID_SpriteParticleNewTemplate);
      iVar9 = *(int *)(iVar9 + 0x30);
      *(undefined4 *)(iVar9 + 0x64c) = uVar2;
      *(undefined4 *)(iVar9 + 0x650) = uVar3;
      *(undefined4 *)(iVar9 + 0x654) = uVar4;
      *(undefined4 *)(iVar9 + 0x658) = uVar5;
      *(undefined4 *)(iVar9 + 0x65c) = uVar6;
    }
    pCVar8 = (ConsoleClass175 *)0x0;
  }
  return pCVar8;
}

