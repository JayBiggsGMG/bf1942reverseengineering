// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084EDBC0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass359::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass359::executeObjectMethod(ConsoleClass359 *this)

{
  uint uVar1;
  uint uVar2;
  
  if (*(int *)(this + 0x1c) == 2) {
    uVar1 = **(uint **)(this + 0x20);
    uVar2 = **(uint **)(this + 0x24);
    this[0xa0] = (ConsoleClass359)0x0;
    AIConsole::setSmoothingLevel(AIConsole::m_instance,uVar1,uVar2);
  }
  return 0;
}

