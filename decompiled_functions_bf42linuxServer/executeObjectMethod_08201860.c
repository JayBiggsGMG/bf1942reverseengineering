// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08201860


/* dice::ref2::world::(anonymous namespace)::ConsoleClass112::executeObjectMethod() */

ConsoleClass112 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass112::executeObjectMethod
          (ConsoleClass112 *this)

{
  undefined4 uVar1;
  uint uVar2;
  ConsoleClass112 *pCVar3;
  int iVar4;
  
  uVar2 = CID_ParticleTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass112)0x1;
    iVar4 = getActiveTemplate(uVar2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar4 + 0x3c);
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass112)0x0;
      iVar4 = getActiveTemplate(CID_ParticleTemplate);
      *(undefined4 *)(iVar4 + 0x3c) = uVar1;
    }
    pCVar3 = (ConsoleClass112 *)0x0;
  }
  return pCVar3;
}

