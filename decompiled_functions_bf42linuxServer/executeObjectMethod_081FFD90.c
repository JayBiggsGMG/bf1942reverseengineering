// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081FFD90


/* dice::ref2::world::(anonymous namespace)::ConsoleClass104::executeObjectMethod() */

ConsoleClass104 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass104::executeObjectMethod
          (ConsoleClass104 *this)

{
  uint uVar1;
  ConsoleClass104 *pCVar2;
  
  uVar1 = CID_ParticleTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass104)0x1;
    getActiveTemplate(uVar1);
    pCVar2 = this + 0xa2;
    this[0xa2] = (ConsoleClass104)0x1;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      this[0xa0] = (ConsoleClass104)0x0;
      getActiveTemplate(CID_ParticleTemplate);
    }
    pCVar2 = (ConsoleClass104 *)0x0;
  }
  return pCVar2;
}

