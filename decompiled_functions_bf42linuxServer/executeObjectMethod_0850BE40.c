// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0850BE40


/* dice::bf::ai::(anonymous namespace)::ConsoleClass550::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass550::executeObjectMethod(ConsoleClass550 *this)

{
  undefined1 uVar1;
  int iVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(this + 0x20);
    this[0xa0] = (ConsoleClass550)0x0;
    iVar2 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateArmament>::get(4);
    *(undefined1 *)(iVar2 + 5) = uVar1;
  }
  return 0;
}

