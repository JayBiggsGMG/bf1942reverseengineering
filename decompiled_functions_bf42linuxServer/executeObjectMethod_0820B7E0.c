// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0820B7E0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass181::executeObjectMethod() */

ConsoleClass181 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass181::executeObjectMethod
          (ConsoleClass181 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass181 *pCVar3;
  int iVar4;
  
  uVar2 = CID_SpriteParticleNewTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass181)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass181 *)(*(int *)(iVar4 + 0x30) + 0x13c8);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass181)0x0;
      iVar4 = getActiveTemplate(CID_SpriteParticleNewTemplate);
      *(undefined1 *)(*(int *)(iVar4 + 0x30) + 0x13c8) = uVar1;
    }
    pCVar3 = (ConsoleClass181 *)0x0;
  }
  return pCVar3;
}

