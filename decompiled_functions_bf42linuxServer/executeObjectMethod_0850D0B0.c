// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0850D0B0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass557::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass557::executeObjectMethod(ConsoleClass557 *this)

{
  undefined1 uVar1;
  int iVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(this + 0x20);
    this[0xa0] = (ConsoleClass557)0x0;
    iVar2 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateUnit>::get(3);
    *(undefined1 *)(iVar2 + 0x15) = uVar1;
  }
  return 0;
}

