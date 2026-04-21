// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084DD930


/* dice::bf::ai::(anonymous namespace)::ConsoleClass282::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass282::executeObjectMethod(ConsoleClass282 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass282)0x0;
    AIConsole::killAllBots();
  }
  return 0;
}

