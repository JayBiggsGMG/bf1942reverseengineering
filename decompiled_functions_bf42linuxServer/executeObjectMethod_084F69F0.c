// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F69F0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass405::executeObjectMethod() */

ConsoleClass405 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass405::executeObjectMethod(ConsoleClass405 *this)

{
  ConsoleClass405 *pCVar1;
  longdouble lVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass405)0x1;
    lVar2 = (longdouble)
            (**(code **)(*IBotManagerModifier::instance + 0x4c))(IBotManagerModifier::instance);
    pCVar1 = this + 0xa4;
    *(double *)(this + 0xa4) = (double)lVar2;
  }
  else {
    pCVar1 = (ConsoleClass405 *)0x0;
  }
  return pCVar1;
}

