// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D90E0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass246::executeObjectMethod() */

ConsoleClass246 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass246::executeObjectMethod(ConsoleClass246 *this)

{
  float fVar1;
  ConsoleClass246 *pCVar2;
  longdouble lVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass246)0x1;
    lVar3 = (longdouble)AIConsole::getFastThreshold();
    pCVar2 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar3;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      fVar1 = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass246)0x0;
      AIConsole::setFastThreshold(AIConsole::m_instance,fVar1);
    }
    pCVar2 = (ConsoleClass246 *)0x0;
  }
  return pCVar2;
}

