// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08203D10


/* dice::ref2::world::(anonymous namespace)::ConsoleClass148::executeObjectMethod() */

ConsoleClass148 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass148::executeObjectMethod
          (ConsoleClass148 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass148 *pCVar3;
  int iVar4;
  
  uVar2 = CID_SpriteParticleNewTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass148)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass148 *)(*(int *)(iVar4 + 0x30) + 0x1e);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass148)0x0;
      iVar4 = getActiveTemplate(CID_SpriteParticleNewTemplate);
      *(undefined1 *)(*(int *)(iVar4 + 0x30) + 0x1e) = uVar1;
    }
    pCVar3 = (ConsoleClass148 *)0x0;
  }
  return pCVar3;
}

