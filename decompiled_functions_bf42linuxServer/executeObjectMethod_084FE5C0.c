// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084FE5C0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass445::executeObjectMethod() */

ConsoleClass445 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass445::executeObjectMethod(ConsoleClass445 *this)

{
  ConsoleClass445 CVar1;
  ConsoleClass445 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass445)0x1;
    CVar1 = (ConsoleClass445)AIConsole::saveAll();
    this[0xa2] = CVar1;
    pCVar2 = this + 0xa2;
  }
  else {
    pCVar2 = (ConsoleClass445 *)0x0;
  }
  return pCVar2;
}

