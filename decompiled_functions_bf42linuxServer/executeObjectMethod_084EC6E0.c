// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084EC6E0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass351::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass351::executeObjectMethod(ConsoleClass351 *this)

{
  uint uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(uint **)(this + 0x20);
    this[0xa0] = (ConsoleClass351)0x0;
    AIConsole::createSearchMaps(AIConsole::m_instance,uVar1);
  }
  return 0;
}

