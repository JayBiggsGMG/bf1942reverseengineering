// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080AA430


/* dice::bf::(anonymous namespace)::ConsoleClass749::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass749::executeObjectMethod(ConsoleClass749 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass749)0x0;
    Setup::runNextLevel();
  }
  return 0;
}

