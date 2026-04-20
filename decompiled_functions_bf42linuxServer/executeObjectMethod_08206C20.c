// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08206C20


/* dice::ref2::world::(anonymous namespace)::ConsoleClass161::executeObjectMethod() */

ConsoleClass161 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass161::executeObjectMethod
          (ConsoleClass161 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass161 *pCVar3;
  int iVar4;
  
  uVar2 = CID_SpriteParticleNewTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass161)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass161 *)(*(int *)(iVar4 + 0x30) + 0x59c);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass161)0x0;
      iVar4 = getActiveTemplate(CID_SpriteParticleNewTemplate);
      *(undefined1 *)(*(int *)(iVar4 + 0x30) + 0x59c) = uVar1;
    }
    pCVar3 = (ConsoleClass161 *)0x0;
  }
  return pCVar3;
}

