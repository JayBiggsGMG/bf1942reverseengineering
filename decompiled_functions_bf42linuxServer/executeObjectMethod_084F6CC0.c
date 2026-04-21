// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F6CC0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass406::executeObjectMethod() */

ConsoleClass406 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass406::executeObjectMethod(ConsoleClass406 *this)

{
  ConsoleClass406 *pCVar1;
  longdouble lVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass406)0x1;
    lVar2 = (longdouble)
            (**(code **)(*IBotManagerModifier::instance + 0x50))(IBotManagerModifier::instance);
    pCVar1 = this + 0xa4;
    *(double *)(this + 0xa4) = (double)lVar2;
  }
  else {
    pCVar1 = (ConsoleClass406 *)0x0;
  }
  return pCVar1;
}

