// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084E1B60


/* dice::bf::ai::(anonymous namespace)::ConsoleClass301::executeObjectMethod() */

ConsoleClass301 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass301::executeObjectMethod(ConsoleClass301 *this)

{
  bool bVar1;
  ConsoleClass301 CVar2;
  ConsoleClass301 *pCVar3;
  AIMain *pAVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass301)0x1;
    pAVar4 = (AIMain *)AIConsole::getActiveAIMain();
    CVar2 = (ConsoleClass301)AIMain::getValidateDataStructuresEnabled(pAVar4);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
      this[0xa0] = (ConsoleClass301)0x0;
      pAVar4 = (AIMain *)AIConsole::getActiveAIMain();
      AIMain::setValidateDataStructuresEnabled(pAVar4,bVar1);
    }
    pCVar3 = (ConsoleClass301 *)0x0;
  }
  return pCVar3;
}

