// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08080D70


/* dice::bf::(anonymous namespace)::ConsoleClass410::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass410::executeObjectMethod(ConsoleClass410 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass410)0x0;
    Setup::showPorts(setup);
  }
  return 0;
}

