// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080B9170


/* dice::bf::(anonymous namespace)::ConsoleClass844::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass844::executeObjectMethod(ConsoleClass844 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass844)0x0;
    Setup::runNextLevel();
  }
  return 0;
}

