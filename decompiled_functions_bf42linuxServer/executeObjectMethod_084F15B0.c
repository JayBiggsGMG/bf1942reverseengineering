// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F15B0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass375::executeObjectMethod() */

ConsoleClass375 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass375::executeObjectMethod(ConsoleClass375 *this)

{
  ConsoleClass375 *pCVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  if (*(int *)(this + 0x1c) == 2) {
    this[0xa0] = (ConsoleClass375)0x1;
    SmartFunctionContainer::getStrategyHeat((uint)&local_14,SmartFunctionContainer::m_instance);
    *(undefined4 *)(this + 0xa8) = local_10;
    *(undefined4 *)(this + 0xa4) = local_14;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass375 *)0x0;
  }
  return pCVar1;
}

