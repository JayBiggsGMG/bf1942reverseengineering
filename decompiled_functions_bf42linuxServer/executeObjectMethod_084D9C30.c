// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D9C30


/* dice::bf::ai::(anonymous namespace)::ConsoleClass260::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass260::executeObjectMethod(ConsoleClass260 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass260)0x0;
    AIConsole::debug();
  }
  return 0;
}

