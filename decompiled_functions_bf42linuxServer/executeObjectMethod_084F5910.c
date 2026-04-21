// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F5910


/* dice::bf::ai::(anonymous namespace)::ConsoleClass399::executeObjectMethod() */

ConsoleClass399 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass399::executeObjectMethod(ConsoleClass399 *this)

{
  ConsoleClass399 *pCVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass399)0x1;
    uVar2 = (**(code **)(*IBotManagerModifier::instance + 0x34))(IBotManagerModifier::instance);
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass399 *)0x0;
  }
  return pCVar1;
}

