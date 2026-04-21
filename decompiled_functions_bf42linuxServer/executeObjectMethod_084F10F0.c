// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F10F0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass374::executeObjectMethod() */

ConsoleClass374 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass374::executeObjectMethod(ConsoleClass374 *this)

{
  uint uVar1;
  ConsoleClass374 *pCVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(uint **)(this + 0x20);
    this[0xa0] = (ConsoleClass374)0x1;
    uVar3 = SmartFunctionContainer::getActiveBehaviour(SmartFunctionContainer::m_instance,uVar1);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar2 = this + 0xa4;
  }
  else {
    pCVar2 = (ConsoleClass374 *)0x0;
  }
  return pCVar2;
}

