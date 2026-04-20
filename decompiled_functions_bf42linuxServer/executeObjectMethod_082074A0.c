// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082074A0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass163::executeObjectMethod() */

ConsoleClass163 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass163::executeObjectMethod
          (ConsoleClass163 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  ConsoleClass163 *pCVar8;
  int iVar9;
  
  uVar7 = CID_SpriteParticleNewTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass163)0x1;
    iVar9 = getActiveTemplate(uVar7);
    iVar9 = *(int *)(iVar9 + 0x30);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar9 + 0x5fc);
    *(undefined4 *)(this + 0xa8) = *(undefined4 *)(iVar9 + 0x600);
    *(undefined4 *)(this + 0xac) = *(undefined4 *)(iVar9 + 0x604);
    *(undefined4 *)(this + 0xb0) = *(undefined4 *)(iVar9 + 0x608);
    *(undefined4 *)(this + 0xb4) = *(undefined4 *)(iVar9 + 0x60c);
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
      this[0xa0] = (ConsoleClass163)0x0;
      iVar9 = getActiveTemplate(CID_SpriteParticleNewTemplate);
      iVar9 = *(int *)(iVar9 + 0x30);
      *(undefined4 *)(iVar9 + 0x5fc) = uVar2;
      *(undefined4 *)(iVar9 + 0x600) = uVar3;
      *(undefined4 *)(iVar9 + 0x604) = uVar4;
      *(undefined4 *)(iVar9 + 0x608) = uVar5;
      *(undefined4 *)(iVar9 + 0x60c) = uVar6;
    }
    pCVar8 = (ConsoleClass163 *)0x0;
  }
  return pCVar8;
}

