// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084EF760


/* dice::bf::ai::(anonymous namespace)::ConsoleClass368::executeObjectMethod() */

ConsoleClass368 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass368::executeObjectMethod(ConsoleClass368 *this)

{
  uint uVar1;
  ConsoleClass368 *pCVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(uint **)(this + 0x20);
    this[0xa0] = (ConsoleClass368)0x1;
    uVar3 = SmartFunctionContainer::getBotSide(SmartFunctionContainer::m_instance,uVar1);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar2 = this + 0xa4;
  }
  else {
    pCVar2 = (ConsoleClass368 *)0x0;
  }
  return pCVar2;
}

