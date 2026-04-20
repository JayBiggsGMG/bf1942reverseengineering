// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08088600


/* dice::bf::(anonymous namespace)::ConsoleClass512::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass512::executeObjectMethod(ConsoleClass512 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass512)0x0;
    Setup::createBillboards();
  }
  return 0;
}

