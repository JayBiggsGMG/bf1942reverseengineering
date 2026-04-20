// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084EC990


/* dice::bf::ai::(anonymous namespace)::ConsoleClass352::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass352::executeObjectMethod(ConsoleClass352 *this)

{
  uint uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(uint **)(this + 0x20);
    this[0xa0] = (ConsoleClass352)0x0;
    AIConsole::createSearchTypes(AIConsole::m_instance,uVar1);
  }
  return 0;
}

