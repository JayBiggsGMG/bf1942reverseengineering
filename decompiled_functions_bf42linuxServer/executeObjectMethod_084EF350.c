// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084EF350


/* dice::bf::ai::(anonymous namespace)::ConsoleClass367::executeObjectMethod() */

ConsoleClass367 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass367::executeObjectMethod(ConsoleClass367 *this)

{
  ConsoleClass367 *pCVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(this + 0x1c) == 1) {
    this[0xa0] = (ConsoleClass367)0x1;
    SmartFunctionContainer::getBotGoalPosition((uint)&local_1c);
    *(undefined4 *)(this + 0xa4) = local_1c;
    *(undefined4 *)(this + 0xa8) = local_18;
    *(undefined4 *)(this + 0xac) = local_14;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass367 *)0x0;
  }
  return pCVar1;
}

