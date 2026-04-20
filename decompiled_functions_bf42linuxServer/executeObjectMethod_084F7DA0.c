// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F7DA0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass412::executeObjectMethod() */

ConsoleClass412 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass412::executeObjectMethod(ConsoleClass412 *this)

{
  ConsoleClass412 *pCVar1;
  longdouble lVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass412)0x1;
    lVar2 = (longdouble)
            (**(code **)(*IBotManagerModifier::instance + 0x68))(IBotManagerModifier::instance);
    pCVar1 = this + 0xa4;
    *(double *)(this + 0xa4) = (double)lVar2;
  }
  else {
    pCVar1 = (ConsoleClass412 *)0x0;
  }
  return pCVar1;
}

