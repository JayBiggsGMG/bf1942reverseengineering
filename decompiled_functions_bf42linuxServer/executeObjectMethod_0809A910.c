// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0809A910


/* dice::bf::(anonymous namespace)::ConsoleClass610::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass610::executeObjectMethod(ConsoleClass610 *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass610)0x0;
    *(undefined4 *)(setup + 0x234) = uVar1;
  }
  return 0;
}

