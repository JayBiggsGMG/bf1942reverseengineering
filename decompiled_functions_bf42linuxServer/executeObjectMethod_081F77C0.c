// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081F77C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass66::executeObjectMethod() */

ConsoleClass66 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass66::executeObjectMethod(ConsoleClass66 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass66 *pCVar3;
  int iVar4;
  
  uVar2 = CID_EmitterTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass66)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass66 *)(iVar4 + 0x13c);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass66)0x0;
      iVar4 = getActiveTemplate(CID_EmitterTemplate);
      *(undefined1 *)(iVar4 + 0x13c) = uVar1;
    }
    pCVar3 = (ConsoleClass66 *)0x0;
  }
  return pCVar3;
}

