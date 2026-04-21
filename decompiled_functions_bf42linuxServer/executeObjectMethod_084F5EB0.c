// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F5EB0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass401::executeObjectMethod() */

ConsoleClass401 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass401::executeObjectMethod(ConsoleClass401 *this)

{
  ConsoleClass401 *pCVar1;
  longdouble lVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass401)0x1;
    lVar2 = (longdouble)
            (**(code **)(*IBotManagerModifier::instance + 0x3c))(IBotManagerModifier::instance);
    pCVar1 = this + 0xa4;
    *(double *)(this + 0xa4) = (double)lVar2;
  }
  else {
    pCVar1 = (ConsoleClass401 *)0x0;
  }
  return pCVar1;
}

