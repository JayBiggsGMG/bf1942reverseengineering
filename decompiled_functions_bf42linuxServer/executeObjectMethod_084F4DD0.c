// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F4DD0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass395::executeObjectMethod() */

ConsoleClass395 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass395::executeObjectMethod(ConsoleClass395 *this)

{
  ConsoleClass395 *pCVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass395)0x1;
    uVar2 = (**(code **)(*IBotManagerModifier::instance + 0x24))(IBotManagerModifier::instance);
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass395 *)0x0;
  }
  return pCVar1;
}

