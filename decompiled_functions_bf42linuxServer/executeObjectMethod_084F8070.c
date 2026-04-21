// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F8070


/* dice::bf::ai::(anonymous namespace)::ConsoleClass413::executeObjectMethod() */

ConsoleClass413 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass413::executeObjectMethod(ConsoleClass413 *this)

{
  ConsoleClass413 *pCVar1;
  longdouble lVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass413)0x1;
    lVar2 = (longdouble)
            (**(code **)(*IBotManagerModifier::instance + 0x6c))(IBotManagerModifier::instance);
    pCVar1 = this + 0xa4;
    *(double *)(this + 0xa4) = (double)lVar2;
  }
  else {
    pCVar1 = (ConsoleClass413 *)0x0;
  }
  return pCVar1;
}

