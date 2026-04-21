// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084ED440


/* dice::bf::ai::(anonymous namespace)::ConsoleClass357::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass357::executeObjectMethod(ConsoleClass357 *this)

{
  uint uVar1;
  uint uVar2;
  
  if (*(int *)(this + 0x1c) == 2) {
    uVar1 = **(uint **)(this + 0x20);
    uVar2 = **(uint **)(this + 0x24);
    this[0xa0] = (ConsoleClass357)0x0;
    AIConsole::setSmoothing(AIConsole::m_instance,uVar1,uVar2);
  }
  return 0;
}

