// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F5640


/* dice::bf::ai::(anonymous namespace)::ConsoleClass398::executeObjectMethod() */

ConsoleClass398 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass398::executeObjectMethod(ConsoleClass398 *this)

{
  ConsoleClass398 *pCVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass398)0x1;
    uVar2 = (**(code **)(*IBotManagerModifier::instance + 0x30))(IBotManagerModifier::instance);
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass398 *)0x0;
  }
  return pCVar1;
}

