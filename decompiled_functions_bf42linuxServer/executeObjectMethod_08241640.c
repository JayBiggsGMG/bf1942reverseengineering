// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08241640


/* dice::ref2::world::(anonymous namespace)::ConsoleClass31::executeObjectMethod() */

ConsoleClass31 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass31::executeObjectMethod(ConsoleClass31 *this)

{
  int iVar1;
  ConsoleClass31 *pCVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass31)0x1;
    uVar3 = PortalManager::getDebugLevel(portalManager);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      iVar1 = **(int **)(this + 0x20);
      this[0xa0] = (ConsoleClass31)0x0;
      PortalManager::setDebugLevel(portalManager,iVar1);
    }
    pCVar2 = (ConsoleClass31 *)0x0;
  }
  return pCVar2;
}

