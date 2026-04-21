// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0809FE10


/* dice::bf::(anonymous namespace)::ConsoleClass648::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass648::executeObjectMethod(ConsoleClass648 *this)

{
  int *piVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass648)0x0;
    if (game == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
    }
    (**(code **)(*piVar1 + 0x2dc))(piVar1);
  }
  return 0;
}

