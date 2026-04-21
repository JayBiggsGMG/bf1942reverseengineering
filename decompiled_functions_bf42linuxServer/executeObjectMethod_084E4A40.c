// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084E4A40


/* dice::bf::ai::(anonymous namespace)::ConsoleClass315::executeObjectMethod() */

ConsoleClass315 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass315::executeObjectMethod(ConsoleClass315 *this)

{
  bool bVar1;
  ConsoleClass315 CVar2;
  ConsoleClass315 *pCVar3;
  AIMain *pAVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass315)0x1;
    pAVar4 = (AIMain *)AIConsole::getActiveAIMain();
    CVar2 = (ConsoleClass315)AIMain::getAttachCamera(pAVar4);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
      this[0xa0] = (ConsoleClass315)0x0;
      pAVar4 = (AIMain *)AIConsole::getActiveAIMain();
      AIMain::setAttachCamera(pAVar4,bVar1);
    }
    pCVar3 = (ConsoleClass315 *)0x0;
  }
  return pCVar3;
}

