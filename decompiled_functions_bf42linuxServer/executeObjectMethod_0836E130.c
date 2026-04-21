// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0836E130


/* dice::ref2::(anonymous namespace)::ConsoleClass344::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass344::executeObjectMethod(ConsoleClass344 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass344)0x0;
    LoadStat::resetLoadStats(loadStat);
  }
  return 0;
}

