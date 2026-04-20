// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080ADFE0


/* dice::bf::(anonymous namespace)::ConsoleClass776::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass776::executeObjectMethod(ConsoleClass776 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass776)0x0;
    Setup::disableRemoteConsole(setup);
  }
  return 0;
}

