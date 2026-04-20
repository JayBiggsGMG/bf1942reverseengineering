// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x085125E0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass582::executeObjectMethod() */

ConsoleClass582 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass582::executeObjectMethod(ConsoleClass582 *this)

{
  undefined4 uVar1;
  ConsoleClass582 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass582)0x1;
    iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo>::get(5);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x48);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass582)0x0;
      iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo>::get(5);
      *(undefined4 *)(iVar3 + 0x48) = uVar1;
    }
    pCVar2 = (ConsoleClass582 *)0x0;
  }
  return pCVar2;
}

