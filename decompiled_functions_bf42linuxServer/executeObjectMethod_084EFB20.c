// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084EFB20


/* dice::bf::ai::(anonymous namespace)::ConsoleClass369::executeObjectMethod() */

ConsoleClass369 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass369::executeObjectMethod(ConsoleClass369 *this)

{
  uint uVar1;
  ConsoleClass369 CVar2;
  ConsoleClass369 *pCVar3;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(uint **)(this + 0x20);
    this[0xa0] = (ConsoleClass369)0x1;
    CVar2 = (ConsoleClass369)
            SmartFunctionContainer::getBotVitals(SmartFunctionContainer::m_instance,uVar1);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    pCVar3 = (ConsoleClass369 *)0x0;
  }
  return pCVar3;
}

