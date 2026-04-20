// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0850C620


/* dice::bf::ai::(anonymous namespace)::ConsoleClass554::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass554::executeObjectMethod(ConsoleClass554 *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 2) {
    iVar1 = **(int **)(this + 0x20);
    uVar2 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass554)0x0;
    iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateUnit>::get(3);
    *(undefined4 *)(*(int *)(iVar3 + 8) + iVar1 * 4) = uVar2;
  }
  return 0;
}

