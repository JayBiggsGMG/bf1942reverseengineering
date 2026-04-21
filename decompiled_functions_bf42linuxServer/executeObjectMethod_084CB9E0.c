// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084CB9E0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass177::executeObjectMethod() */

ConsoleClass177 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass177::executeObjectMethod(ConsoleClass177 *this)

{
  ConsoleClass177 *pCVar1;
  longdouble lVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass177)0x1;
    lVar2 = (longdouble)(**(code **)(*IAISettings::instance + 0x40))(IAISettings::instance);
    pCVar1 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar2;
  }
  else {
    pCVar1 = (ConsoleClass177 *)0x0;
  }
  return pCVar1;
}

