// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080A25D0


/* dice::bf::(anonymous namespace)::ConsoleClass673::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass673::executeObjectMethod(ConsoleClass673 *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass673)0x0;
    *(undefined4 *)(setup + 0x248) = uVar1;
  }
  return 0;
}

