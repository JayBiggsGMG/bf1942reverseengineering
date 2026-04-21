// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084DA7C0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass266::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass266::executeObjectMethod(ConsoleClass266 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass266)0x0;
    AIConsole::getActiveAIMain();
  }
  return 0;
}

