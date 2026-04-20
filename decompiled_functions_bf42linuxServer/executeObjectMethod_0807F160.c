// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0807F160


/* dice::bf::(anonymous namespace)::ConsoleClass363::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass363::executeObjectMethod(ConsoleClass363 *this)

{
  int *piVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass363)0x0;
    if (game == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*game + 8))(game,0x1d4c3);
    }
    (**(code **)(*piVar1 + 0x58))(piVar1);
  }
  return 0;
}

