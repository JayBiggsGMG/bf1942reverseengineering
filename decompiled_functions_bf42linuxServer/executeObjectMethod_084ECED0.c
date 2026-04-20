// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084ECED0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass355::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass355::executeObjectMethod(ConsoleClass355 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass355)0x0;
    AIConsole::loadSearchMaps();
  }
  return 0;
}

