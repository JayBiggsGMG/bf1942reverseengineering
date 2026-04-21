// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0820AE40


/* dice::ref2::world::(anonymous namespace)::ConsoleClass178::executeObjectMethod() */

ConsoleClass178 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass178::executeObjectMethod
          (ConsoleClass178 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  ConsoleClass178 *pCVar8;
  int iVar9;
  
  uVar7 = CID_SpriteParticleNewTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass178)0x1;
    iVar9 = getActiveTemplate(uVar7);
    iVar9 = *(int *)(iVar9 + 0x30);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar9 + 0x11f8);
    *(undefined4 *)(this + 0xa8) = *(undefined4 *)(iVar9 + 0x11fc);
    *(undefined4 *)(this + 0xac) = *(undefined4 *)(iVar9 + 0x1200);
    *(undefined4 *)(this + 0xb0) = *(undefined4 *)(iVar9 + 0x1204);
    *(undefined4 *)(this + 0xb4) = *(undefined4 *)(iVar9 + 0x1208);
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
      this[0xa0] = (ConsoleClass178)0x0;
      iVar9 = getActiveTemplate(CID_SpriteParticleNewTemplate);
      iVar9 = *(int *)(iVar9 + 0x30);
      *(undefined4 *)(iVar9 + 0x11f8) = uVar2;
      *(undefined4 *)(iVar9 + 0x11fc) = uVar3;
      *(undefined4 *)(iVar9 + 0x1200) = uVar4;
      *(undefined4 *)(iVar9 + 0x1204) = uVar5;
      *(undefined4 *)(iVar9 + 0x1208) = uVar6;
    }
    pCVar8 = (ConsoleClass178 *)0x0;
  }
  return pCVar8;
}

