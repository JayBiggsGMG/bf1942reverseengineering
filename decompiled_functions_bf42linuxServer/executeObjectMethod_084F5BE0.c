// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F5BE0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass400::executeObjectMethod() */

ConsoleClass400 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass400::executeObjectMethod(ConsoleClass400 *this)

{
  ConsoleClass400 *pCVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass400)0x1;
    uVar2 = (**(code **)(*IBotManagerModifier::instance + 0x38))(IBotManagerModifier::instance);
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass400 *)0x0;
  }
  return pCVar1;
}

