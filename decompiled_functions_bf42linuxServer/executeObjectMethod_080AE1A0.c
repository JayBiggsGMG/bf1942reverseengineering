// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080AE1A0


/* dice::bf::(anonymous namespace)::ConsoleClass777::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass777::executeObjectMethod(ConsoleClass777 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass777)0x0;
    *(undefined1 *)(setup + 0x1f8) = 1;
  }
  return 0;
}

