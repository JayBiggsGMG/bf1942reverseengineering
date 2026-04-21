// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084EBE00


/* dice::bf::ai::(anonymous namespace)::ConsoleClass347::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass347::executeObjectMethod(ConsoleClass347 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass347)0x0;
    AIConsole::createAllMaps(AIConsole::m_instance);
  }
  return 0;
}

