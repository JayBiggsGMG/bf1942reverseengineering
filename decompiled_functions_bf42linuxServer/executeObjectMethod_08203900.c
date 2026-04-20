// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08203900


/* dice::ref2::world::(anonymous namespace)::ConsoleClass147::executeObjectMethod() */

ConsoleClass147 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass147::executeObjectMethod
          (ConsoleClass147 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass147 *pCVar3;
  int iVar4;
  
  uVar2 = CID_SpriteParticleNewTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass147)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass147 *)(*(int *)(iVar4 + 0x30) + 0x1d);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass147)0x0;
      iVar4 = getActiveTemplate(CID_SpriteParticleNewTemplate);
      *(undefined1 *)(*(int *)(iVar4 + 0x30) + 0x1d) = uVar1;
    }
    pCVar3 = (ConsoleClass147 *)0x0;
  }
  return pCVar3;
}

