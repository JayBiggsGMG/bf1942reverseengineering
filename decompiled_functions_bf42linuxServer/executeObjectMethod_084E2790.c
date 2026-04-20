// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084E2790


/* dice::bf::ai::(anonymous namespace)::ConsoleClass304::executeObjectMethod() */

ConsoleClass304 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass304::executeObjectMethod(ConsoleClass304 *this)

{
  bool bVar1;
  ConsoleClass304 CVar2;
  ConsoleClass304 *pCVar3;
  AIMain *pAVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass304)0x1;
    pAVar4 = (AIMain *)AIConsole::getActiveAIMain();
    CVar2 = (ConsoleClass304)AIMain::getShowStrategies(pAVar4);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
      this[0xa0] = (ConsoleClass304)0x0;
      pAVar4 = (AIMain *)AIConsole::getActiveAIMain();
      AIMain::setShowStrategies(pAVar4,bVar1);
    }
    pCVar3 = (ConsoleClass304 *)0x0;
  }
  return pCVar3;
}

