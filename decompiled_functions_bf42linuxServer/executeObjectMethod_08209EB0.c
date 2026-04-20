// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08209EB0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass174::executeObjectMethod() */

ConsoleClass174 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass174::executeObjectMethod
          (ConsoleClass174 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  ConsoleClass174 *pCVar8;
  int iVar9;
  
  uVar7 = CID_SpriteParticleNewTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass174)0x1;
    iVar9 = getActiveTemplate(uVar7);
    iVar9 = *(int *)(iVar9 + 0x30);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar9 + 0x638);
    *(undefined4 *)(this + 0xa8) = *(undefined4 *)(iVar9 + 0x63c);
    *(undefined4 *)(this + 0xac) = *(undefined4 *)(iVar9 + 0x640);
    *(undefined4 *)(this + 0xb0) = *(undefined4 *)(iVar9 + 0x644);
    *(undefined4 *)(this + 0xb4) = *(undefined4 *)(iVar9 + 0x648);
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
      this[0xa0] = (ConsoleClass174)0x0;
      iVar9 = getActiveTemplate(CID_SpriteParticleNewTemplate);
      iVar9 = *(int *)(iVar9 + 0x30);
      *(undefined4 *)(iVar9 + 0x638) = uVar2;
      *(undefined4 *)(iVar9 + 0x63c) = uVar3;
      *(undefined4 *)(iVar9 + 0x640) = uVar4;
      *(undefined4 *)(iVar9 + 0x644) = uVar5;
      *(undefined4 *)(iVar9 + 0x648) = uVar6;
    }
    pCVar8 = (ConsoleClass174 *)0x0;
  }
  return pCVar8;
}

