// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F7AD0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass411::executeObjectMethod() */

ConsoleClass411 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass411::executeObjectMethod(ConsoleClass411 *this)

{
  ConsoleClass411 *pCVar1;
  longdouble lVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass411)0x1;
    lVar2 = (longdouble)
            (**(code **)(*IBotManagerModifier::instance + 100))(IBotManagerModifier::instance);
    pCVar1 = this + 0xa4;
    *(double *)(this + 0xa4) = (double)lVar2;
  }
  else {
    pCVar1 = (ConsoleClass411 *)0x0;
  }
  return pCVar1;
}

