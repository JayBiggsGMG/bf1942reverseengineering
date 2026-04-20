// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084DCE40


/* dice::bf::ai::(anonymous namespace)::ConsoleClass279::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass279::executeObjectMethod(ConsoleClass279 *this)

{
  int iVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    iVar1 = **(int **)(this + 0x20);
    this[0xa0] = (ConsoleClass279)0x0;
    AIConsole::updateBot(AIConsole::m_instance,iVar1);
  }
  return 0;
}

