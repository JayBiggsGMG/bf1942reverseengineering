// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084E1F70


/* dice::bf::ai::(anonymous namespace)::ConsoleClass302::executeObjectMethod() */

ConsoleClass302 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass302::executeObjectMethod(ConsoleClass302 *this)

{
  bool bVar1;
  ConsoleClass302 CVar2;
  ConsoleClass302 *pCVar3;
  AIMain *pAVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass302)0x1;
    pAVar4 = (AIMain *)AIConsole::getActiveAIMain();
    CVar2 = (ConsoleClass302)AIMain::getShowBotUrgencies(pAVar4);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
      this[0xa0] = (ConsoleClass302)0x0;
      pAVar4 = (AIMain *)AIConsole::getActiveAIMain();
      AIMain::setShowBotUrgencies(pAVar4,bVar1);
    }
    pCVar3 = (ConsoleClass302 *)0x0;
  }
  return pCVar3;
}

