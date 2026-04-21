// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080A2320


/* dice::bf::(anonymous namespace)::ConsoleClass672::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass672::executeObjectMethod(ConsoleClass672 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass672)0x0;
    Setup::restartServer(setup);
  }
  return 0;
}

