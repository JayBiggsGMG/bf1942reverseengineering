// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08508E60


/* dice::bf::ai::(anonymous namespace)::ConsoleClass530::executeObjectMethod() */

ConsoleClass530 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass530::executeObjectMethod(ConsoleClass530 *this)

{
  undefined4 uVar1;
  ConsoleClass530 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass530)0x1;
    iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateCover>::get(0);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 8);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass530)0x0;
      iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateCover>::get(0);
      *(undefined4 *)(iVar3 + 8) = uVar1;
    }
    pCVar2 = (ConsoleClass530 *)0x0;
  }
  return pCVar2;
}

