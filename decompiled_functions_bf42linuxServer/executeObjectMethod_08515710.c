// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08515710


/* dice::bf::ai::(anonymous namespace)::ConsoleClass597::executeObjectMethod() */

ConsoleClass597 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass597::executeObjectMethod(ConsoleClass597 *this)

{
  undefined4 uVar1;
  ConsoleClass597 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass597)0x1;
    iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo3d>::get(5,1);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x110);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass597)0x0;
      iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo3d>::get(5,1);
      *(undefined4 *)(iVar3 + 0x110) = uVar1;
    }
    pCVar2 = (ConsoleClass597 *)0x0;
  }
  return pCVar2;
}

