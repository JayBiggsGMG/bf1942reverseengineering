// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08082A00


/* dice::bf::(anonymous namespace)::ConsoleClass477::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass477::executeObjectMethod(ConsoleClass477 *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass477)0x0;
    *(undefined4 *)(setup + 0x6c) = uVar1;
  }
  return 0;
}

