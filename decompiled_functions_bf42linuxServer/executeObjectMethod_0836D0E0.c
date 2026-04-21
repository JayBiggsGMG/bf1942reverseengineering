// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0836D0E0


/* dice::ref2::(anonymous namespace)::ConsoleClass339::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass339::executeObjectMethod(ConsoleClass339 *this)

{
  int iVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    iVar1 = **(int **)(this + 0x20);
    this[0xa0] = (ConsoleClass339)0x0;
    turnOnAllDebug(iVar1);
  }
  return 0;
}

