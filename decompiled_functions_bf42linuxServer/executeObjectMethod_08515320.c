// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08515320


/* dice::bf::ai::(anonymous namespace)::ConsoleClass596::executeObjectMethod() */

ConsoleClass596 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass596::executeObjectMethod(ConsoleClass596 *this)

{
  undefined4 uVar1;
  ConsoleClass596 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass596)0x1;
    iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo3d>::get(5,1);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x10c);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass596)0x0;
      iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo3d>::get(5,1);
      *(undefined4 *)(iVar3 + 0x10c) = uVar1;
    }
    pCVar2 = (ConsoleClass596 *)0x0;
  }
  return pCVar2;
}

