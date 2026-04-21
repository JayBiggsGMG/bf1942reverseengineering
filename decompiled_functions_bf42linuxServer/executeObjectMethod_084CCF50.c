// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084CCF50


/* dice::bf::ai::(anonymous namespace)::ConsoleClass183::executeObjectMethod() */

ConsoleClass183 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass183::executeObjectMethod(ConsoleClass183 *this)

{
  ConsoleClass183 *pCVar1;
  longdouble lVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass183)0x1;
    lVar2 = (longdouble)(**(code **)(*IAISettings::instance + 0x44))(IAISettings::instance);
    pCVar1 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar2;
  }
  else {
    pCVar1 = (ConsoleClass183 *)0x0;
  }
  return pCVar1;
}

