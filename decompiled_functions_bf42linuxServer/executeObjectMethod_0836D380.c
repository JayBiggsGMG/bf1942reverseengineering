// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0836D380


/* dice::ref2::(anonymous namespace)::ConsoleClass340::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass340::executeObjectMethod(ConsoleClass340 *this)

{
  int iVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    iVar1 = **(int **)(this + 0x20);
    this[0xa0] = (ConsoleClass340)0x0;
    turnOffAllDebug(iVar1);
  }
  return 0;
}

