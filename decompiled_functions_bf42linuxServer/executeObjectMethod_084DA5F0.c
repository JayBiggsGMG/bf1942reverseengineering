// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084DA5F0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass265::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass265::executeObjectMethod(ConsoleClass265 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass265)0x0;
    AIConsole::getActiveAIMain();
  }
  return 0;
}

