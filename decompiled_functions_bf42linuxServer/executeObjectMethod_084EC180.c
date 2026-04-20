// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084EC180


/* dice::bf::ai::(anonymous namespace)::ConsoleClass349::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass349::executeObjectMethod(ConsoleClass349 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass349)0x0;
    AIConsole::createAllSearchTypes();
  }
  return 0;
}

