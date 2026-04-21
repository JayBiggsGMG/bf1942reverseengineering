// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08251650


/* dice::ref2::world::(anonymous namespace)::ConsoleClass96::executeObjectMethod() */

ConsoleClass96 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass96::executeObjectMethod(ConsoleClass96 *this)

{
  undefined4 uVar1;
  uint uVar2;
  ConsoleClass96 *pCVar3;
  int iVar4;
  
  uVar2 = CID_LandingGearTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass96)0x1;
    iVar4 = getActiveTemplate(uVar2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar4 + 0x1b4);
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass96)0x0;
      iVar4 = getActiveTemplate(CID_LandingGearTemplate);
      *(undefined4 *)(iVar4 + 0x1b4) = uVar1;
    }
    pCVar3 = (ConsoleClass96 *)0x0;
  }
  return pCVar3;
}

