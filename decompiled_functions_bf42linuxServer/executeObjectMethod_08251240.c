// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08251240


/* dice::ref2::world::(anonymous namespace)::ConsoleClass95::executeObjectMethod() */

ConsoleClass95 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass95::executeObjectMethod(ConsoleClass95 *this)

{
  undefined4 uVar1;
  uint uVar2;
  ConsoleClass95 *pCVar3;
  int iVar4;
  
  uVar2 = CID_LandingGearTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass95)0x1;
    iVar4 = getActiveTemplate(uVar2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar4 + 0x1b0);
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass95)0x0;
      iVar4 = getActiveTemplate(CID_LandingGearTemplate);
      *(undefined4 *)(iVar4 + 0x1b0) = uVar1;
    }
    pCVar3 = (ConsoleClass95 *)0x0;
  }
  return pCVar3;
}

