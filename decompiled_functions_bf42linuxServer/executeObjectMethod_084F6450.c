// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F6450


/* dice::bf::ai::(anonymous namespace)::ConsoleClass403::executeObjectMethod() */

ConsoleClass403 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass403::executeObjectMethod(ConsoleClass403 *this)

{
  ConsoleClass403 *pCVar1;
  longdouble lVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass403)0x1;
    lVar2 = (longdouble)
            (**(code **)(*IBotManagerModifier::instance + 0x44))(IBotManagerModifier::instance);
    pCVar1 = this + 0xa4;
    *(double *)(this + 0xa4) = (double)lVar2;
  }
  else {
    pCVar1 = (ConsoleClass403 *)0x0;
  }
  return pCVar1;
}

