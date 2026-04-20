// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084C42C0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass151::executeObjectMethod() */

ConsoleClass151 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass151::executeObjectMethod(ConsoleClass151 *this)

{
  ConsoleClass151 *pCVar1;
  longdouble lVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass151)0x1;
    lVar2 = (longdouble)(**(code **)(*IAISettings::instance + 0x2c))(IAISettings::instance);
    pCVar1 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar2;
  }
  else {
    pCVar1 = (ConsoleClass151 *)0x0;
  }
  return pCVar1;
}

