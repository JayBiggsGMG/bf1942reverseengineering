// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08514B40


/* dice::bf::ai::(anonymous namespace)::ConsoleClass594::executeObjectMethod() */

ConsoleClass594 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass594::executeObjectMethod(ConsoleClass594 *this)

{
  undefined4 uVar1;
  ConsoleClass594 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass594)0x1;
    iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo3d>::get(5,1);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x104);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass594)0x0;
      iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo3d>::get(5,1);
      *(undefined4 *)(iVar3 + 0x104) = uVar1;
    }
    pCVar2 = (ConsoleClass594 *)0x0;
  }
  return pCVar2;
}

