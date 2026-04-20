// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084C3FF0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass150::executeObjectMethod() */

ConsoleClass150 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass150::executeObjectMethod(ConsoleClass150 *this)

{
  ConsoleClass150 *pCVar1;
  longdouble lVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass150)0x1;
    lVar2 = (longdouble)(**(code **)(*IAISettings::instance + 0x28))(IAISettings::instance);
    pCVar1 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar2;
  }
  else {
    pCVar1 = (ConsoleClass150 *)0x0;
  }
  return pCVar1;
}

