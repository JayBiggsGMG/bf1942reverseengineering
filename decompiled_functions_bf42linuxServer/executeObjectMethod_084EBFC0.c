// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084EBFC0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass348::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass348::executeObjectMethod(ConsoleClass348 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass348)0x0;
    AIConsole::createAllSearchMaps(AIConsole::m_instance);
  }
  return 0;
}

