// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084E5680


/* dice::bf::ai::(anonymous namespace)::ConsoleClass321::executeObjectMethod() */

ConsoleClass321 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass321::executeObjectMethod(ConsoleClass321 *this)

{
  ConsoleClass321 *pCVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass321)0x1;
    uVar2 = AIConsole::getNSearchTypes();
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass321 *)0x0;
  }
  return pCVar1;
}

