// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F6F90


/* dice::bf::ai::(anonymous namespace)::ConsoleClass407::executeObjectMethod() */

ConsoleClass407 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass407::executeObjectMethod(ConsoleClass407 *this)

{
  ConsoleClass407 *pCVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass407)0x1;
    uVar2 = (**(code **)(*IBotManagerModifier::instance + 0x54))(IBotManagerModifier::instance);
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass407 *)0x0;
  }
  return pCVar1;
}

