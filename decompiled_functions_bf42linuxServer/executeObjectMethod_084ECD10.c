// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084ECD10


/* dice::bf::ai::(anonymous namespace)::ConsoleClass354::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass354::executeObjectMethod(ConsoleClass354 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass354)0x0;
    AIConsole::loadMaps();
  }
  return 0;
}

