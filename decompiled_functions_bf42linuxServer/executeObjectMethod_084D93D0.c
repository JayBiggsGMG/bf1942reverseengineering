// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D93D0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass257::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass257::executeObjectMethod(ConsoleClass257 *this)

{
  if (*(int *)(this + 0x1c) == 1) {
    this[0xa0] = (ConsoleClass257)0x0;
    AIConsole::init(AIConsole::m_instance);
  }
  return 0;
}

