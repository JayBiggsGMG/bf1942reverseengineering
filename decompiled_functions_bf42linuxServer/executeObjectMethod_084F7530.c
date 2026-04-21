// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F7530


/* dice::bf::ai::(anonymous namespace)::ConsoleClass409::executeObjectMethod() */

ConsoleClass409 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass409::executeObjectMethod(ConsoleClass409 *this)

{
  ConsoleClass409 *pCVar1;
  longdouble lVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass409)0x1;
    lVar2 = (longdouble)
            (**(code **)(*IBotManagerModifier::instance + 0x5c))(IBotManagerModifier::instance);
    pCVar1 = this + 0xa4;
    *(double *)(this + 0xa4) = (double)lVar2;
  }
  else {
    pCVar1 = (ConsoleClass409 *)0x0;
  }
  return pCVar1;
}

