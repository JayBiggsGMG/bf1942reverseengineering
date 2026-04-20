// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0809ABC0


/* dice::bf::(anonymous namespace)::ConsoleClass611::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass611::executeObjectMethod(ConsoleClass611 *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass611)0x0;
    *(undefined4 *)(setup + 0x238) = uVar1;
  }
  return 0;
}

