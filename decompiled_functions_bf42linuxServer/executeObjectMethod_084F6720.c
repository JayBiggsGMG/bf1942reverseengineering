// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F6720


/* dice::bf::ai::(anonymous namespace)::ConsoleClass404::executeObjectMethod() */

ConsoleClass404 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass404::executeObjectMethod(ConsoleClass404 *this)

{
  ConsoleClass404 *pCVar1;
  longdouble lVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass404)0x1;
    lVar2 = (longdouble)
            (**(code **)(*IBotManagerModifier::instance + 0x48))(IBotManagerModifier::instance);
    pCVar1 = this + 0xa4;
    *(double *)(this + 0xa4) = (double)lVar2;
  }
  else {
    pCVar1 = (ConsoleClass404 *)0x0;
  }
  return pCVar1;
}

