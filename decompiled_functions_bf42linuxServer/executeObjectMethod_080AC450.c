// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080AC450


/* dice::bf::(anonymous namespace)::ConsoleClass765::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass765::executeObjectMethod(ConsoleClass765 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass765)0x0;
    Setup::toggleGamePause(setup,true);
  }
  return 0;
}

