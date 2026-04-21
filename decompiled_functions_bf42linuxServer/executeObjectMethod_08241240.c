// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08241240


/* dice::ref2::world::(anonymous namespace)::ConsoleClass30::executeObjectMethod() */

ConsoleClass30 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass30::executeObjectMethod(ConsoleClass30 *this)

{
  bool bVar1;
  ConsoleClass30 CVar2;
  ConsoleClass30 *pCVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass30)0x1;
    CVar2 = (ConsoleClass30)PortalManager::getShowStats(portalManager);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
      this[0xa0] = (ConsoleClass30)0x0;
      PortalManager::setShowStats(portalManager,bVar1);
    }
    pCVar3 = (ConsoleClass30 *)0x0;
  }
  return pCVar3;
}

