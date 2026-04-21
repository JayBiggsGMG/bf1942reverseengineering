// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08514F30


/* dice::bf::ai::(anonymous namespace)::ConsoleClass595::executeObjectMethod() */

ConsoleClass595 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass595::executeObjectMethod(ConsoleClass595 *this)

{
  undefined4 uVar1;
  ConsoleClass595 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass595)0x1;
    iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo3d>::get(5,1);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x108);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass595)0x0;
      iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo3d>::get(5,1);
      *(undefined4 *)(iVar3 + 0x108) = uVar1;
    }
    pCVar2 = (ConsoleClass595 *)0x0;
  }
  return pCVar2;
}

