// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0850BB80


/* dice::bf::ai::(anonymous namespace)::ConsoleClass546::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass546::executeObjectMethod(ConsoleClass546 *this)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass546)0x0;
    iVar2 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplatePhysical>::get(1);
    *(undefined4 *)(iVar2 + 0x18) = uVar1;
  }
  return 0;
}

