// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084E5380


/* dice::bf::ai::(anonymous namespace)::ConsoleClass320::executeObjectMethod() */

ConsoleClass320 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass320::executeObjectMethod(ConsoleClass320 *this)

{
  ConsoleClass320 *pCVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass320)0x1;
    uVar2 = AIConsole::getNSearchMaps();
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass320 *)0x0;
  }
  return pCVar1;
}

