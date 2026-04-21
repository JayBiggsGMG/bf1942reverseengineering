// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084EEF70


/* dice::bf::ai::(anonymous namespace)::ConsoleClass366::executeObjectMethod() */

ConsoleClass366 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass366::executeObjectMethod(ConsoleClass366 *this)

{
  ConsoleClass366 *pCVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(this + 0x1c) == 1) {
    this[0xa0] = (ConsoleClass366)0x1;
    SmartFunctionContainer::getBotPosition((uint)&local_1c);
    *(undefined4 *)(this + 0xa4) = local_1c;
    *(undefined4 *)(this + 0xa8) = local_18;
    *(undefined4 *)(this + 0xac) = local_14;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass366 *)0x0;
  }
  return pCVar1;
}

