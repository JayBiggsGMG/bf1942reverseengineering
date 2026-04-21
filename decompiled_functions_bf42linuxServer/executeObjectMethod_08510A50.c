// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08510A50


/* dice::bf::ai::(anonymous namespace)::ConsoleClass575::executeObjectMethod() */

ConsoleClass575 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass575::executeObjectMethod(ConsoleClass575 *this)

{
  undefined4 uVar1;
  ConsoleClass575 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass575)0x1;
    iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo>::get(5);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x2c);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass575)0x0;
      iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo>::get(5);
      *(undefined4 *)(iVar3 + 0x2c) = uVar1;
    }
    pCVar2 = (ConsoleClass575 *)0x0;
  }
  return pCVar2;
}

