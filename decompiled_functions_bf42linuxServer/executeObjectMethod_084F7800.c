// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F7800


/* dice::bf::ai::(anonymous namespace)::ConsoleClass410::executeObjectMethod() */

ConsoleClass410 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass410::executeObjectMethod(ConsoleClass410 *this)

{
  ConsoleClass410 *pCVar1;
  longdouble lVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass410)0x1;
    lVar2 = (longdouble)
            (**(code **)(*IBotManagerModifier::instance + 0x60))(IBotManagerModifier::instance);
    pCVar1 = this + 0xa4;
    *(double *)(this + 0xa4) = (double)lVar2;
  }
  else {
    pCVar1 = (ConsoleClass410 *)0x0;
  }
  return pCVar1;
}

