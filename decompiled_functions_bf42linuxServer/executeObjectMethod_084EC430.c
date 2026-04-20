// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084EC430


/* dice::bf::ai::(anonymous namespace)::ConsoleClass350::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass350::executeObjectMethod(ConsoleClass350 *this)

{
  uint uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(uint **)(this + 0x20);
    this[0xa0] = (ConsoleClass350)0x0;
    AIConsole::createMaps(AIConsole::m_instance,uVar1);
  }
  return 0;
}

