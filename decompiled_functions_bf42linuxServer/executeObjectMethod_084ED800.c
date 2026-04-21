// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084ED800


/* dice::bf::ai::(anonymous namespace)::ConsoleClass358::executeObjectMethod() */

ConsoleClass358 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass358::executeObjectMethod(ConsoleClass358 *this)

{
  uint uVar1;
  ConsoleClass358 *pCVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(uint **)(this + 0x20);
    this[0xa0] = (ConsoleClass358)0x1;
    uVar3 = AIConsole::getSmoothing(AIConsole::m_instance,uVar1);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar2 = this + 0xa4;
  }
  else {
    pCVar2 = (ConsoleClass358 *)0x0;
  }
  return pCVar2;
}

