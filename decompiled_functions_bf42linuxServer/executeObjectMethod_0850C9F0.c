// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0850C9F0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass555::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass555::executeObjectMethod(ConsoleClass555 *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 2) {
    iVar1 = **(int **)(this + 0x20);
    uVar2 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass555)0x0;
    iVar3 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateUnit>::get(3);
    *(undefined4 *)(*(int *)(iVar3 + 0xc) + iVar1 * 4) = uVar2;
  }
  return 0;
}

