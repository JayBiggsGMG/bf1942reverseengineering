// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084E5050


/* dice::bf::ai::(anonymous namespace)::ConsoleClass319::executeObjectMethod() */

ConsoleClass319 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass319::executeObjectMethod(ConsoleClass319 *this)

{
  uint uVar1;
  ConsoleClass319 *pCVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass319)0x1;
    uVar3 = AIConsole::getNAStarResources();
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(uint **)(this + 0x20);
      this[0xa0] = (ConsoleClass319)0x0;
      AIConsole::setNAStarResources(uVar1);
    }
    pCVar2 = (ConsoleClass319 *)0x0;
  }
  return pCVar2;
}

