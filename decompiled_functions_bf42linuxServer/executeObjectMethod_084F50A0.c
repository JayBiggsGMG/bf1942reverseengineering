// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F50A0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass396::executeObjectMethod() */

ConsoleClass396 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass396::executeObjectMethod(ConsoleClass396 *this)

{
  ConsoleClass396 *pCVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass396)0x1;
    uVar2 = (**(code **)(*IBotManagerModifier::instance + 0x28))(IBotManagerModifier::instance);
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass396 *)0x0;
  }
  return pCVar1;
}

