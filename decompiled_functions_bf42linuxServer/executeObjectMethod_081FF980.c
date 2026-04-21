// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081FF980


/* dice::ref2::world::(anonymous namespace)::ConsoleClass103::executeObjectMethod() */

ConsoleClass103 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass103::executeObjectMethod
          (ConsoleClass103 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass103 *pCVar3;
  int iVar4;
  
  uVar2 = CID_ParticleTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass103)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass103 *)(iVar4 + 0x34);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass103)0x0;
      iVar4 = getActiveTemplate(CID_ParticleTemplate);
      *(undefined1 *)(iVar4 + 0x34) = uVar1;
    }
    pCVar3 = (ConsoleClass103 *)0x0;
  }
  return pCVar3;
}

