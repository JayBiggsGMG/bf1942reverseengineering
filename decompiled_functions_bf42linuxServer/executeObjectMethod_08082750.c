// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08082750


/* dice::bf::(anonymous namespace)::ConsoleClass476::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass476::executeObjectMethod(ConsoleClass476 *this)

{
  undefined1 uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(this + 0x20);
    this[0xa0] = (ConsoleClass476)0x0;
    *(undefined1 *)(setup + 0x55) = uVar1;
  }
  return 0;
}

