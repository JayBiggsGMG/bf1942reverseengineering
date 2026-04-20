// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084ECB50


/* dice::bf::ai::(anonymous namespace)::ConsoleClass353::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass353::executeObjectMethod(ConsoleClass353 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass353)0x0;
    AIConsole::validateMaps(AIConsole::m_instance);
  }
  return 0;
}

