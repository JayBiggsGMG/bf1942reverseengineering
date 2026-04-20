// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0850AA20


/* dice::bf::ai::(anonymous namespace)::ConsoleClass539::executeObjectMethod() */

ConsoleClass539 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass539::executeObjectMethod(ConsoleClass539 *this)

{
  undefined4 uVar1;
  ConsoleClass539 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass539)0x1;
    iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateMobile>::get(2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x2c);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass539)0x0;
      iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateMobile>::get(2);
      *(undefined4 *)(iVar3 + 0x2c) = uVar1;
    }
    pCVar2 = (ConsoleClass539 *)0x0;
  }
  return pCVar2;
}

