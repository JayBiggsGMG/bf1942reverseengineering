// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F7260


/* dice::bf::ai::(anonymous namespace)::ConsoleClass408::executeObjectMethod() */

ConsoleClass408 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass408::executeObjectMethod(ConsoleClass408 *this)

{
  ConsoleClass408 *pCVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass408)0x1;
    uVar2 = (**(code **)(*IBotManagerModifier::instance + 0x58))(IBotManagerModifier::instance);
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass408 *)0x0;
  }
  return pCVar1;
}

