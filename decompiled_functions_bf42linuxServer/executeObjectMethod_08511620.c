// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08511620


/* dice::bf::ai::(anonymous namespace)::ConsoleClass578::executeObjectMethod() */

ConsoleClass578 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass578::executeObjectMethod(ConsoleClass578 *this)

{
  undefined4 uVar1;
  ConsoleClass578 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass578)0x1;
    iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo>::get(5);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x38);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass578)0x0;
      iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo>::get(5);
      *(undefined4 *)(iVar3 + 0x38) = uVar1;
    }
    pCVar2 = (ConsoleClass578 *)0x0;
  }
  return pCVar2;
}

