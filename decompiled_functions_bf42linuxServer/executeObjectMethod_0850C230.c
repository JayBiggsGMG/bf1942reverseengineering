// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0850C230


/* dice::bf::ai::(anonymous namespace)::ConsoleClass553::executeObjectMethod() */

ConsoleClass553 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass553::executeObjectMethod(ConsoleClass553 *this)

{
  undefined4 uVar1;
  ConsoleClass553 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass553)0x1;
    iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateUnit>::get(3);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x10);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass553)0x0;
      iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateUnit>::get(3);
      *(undefined4 *)(iVar3 + 0x10) = uVar1;
    }
    pCVar2 = (ConsoleClass553 *)0x0;
  }
  return pCVar2;
}

