// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08514170


/* dice::bf::ai::(anonymous namespace)::ConsoleClass589::executeObjectMethod() */

ConsoleClass589 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass589::executeObjectMethod(ConsoleClass589 *this)

{
  undefined4 uVar1;
  ConsoleClass589 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass589)0x1;
    iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo>::get(5);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 100);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass589)0x0;
      iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo>::get(5);
      *(undefined4 *)(iVar3 + 100) = uVar1;
    }
    pCVar2 = (ConsoleClass589 *)0x0;
  }
  return pCVar2;
}

