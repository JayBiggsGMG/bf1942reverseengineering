// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0850AE10


/* dice::bf::ai::(anonymous namespace)::ConsoleClass540::executeObjectMethod() */

ConsoleClass540 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass540::executeObjectMethod(ConsoleClass540 *this)

{
  undefined1 uVar1;
  ConsoleClass540 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass540)0x1;
    iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateMobile>::get(2);
    this[0xa2] = *(ConsoleClass540 *)(iVar3 + 0x30);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass540)0x0;
      iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateMobile>::get(2);
      *(undefined1 *)(iVar3 + 0x30) = uVar1;
    }
    pCVar2 = (ConsoleClass540 *)0x0;
  }
  return pCVar2;
}

