// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080AECF0


/* dice::bf::(anonymous namespace)::ConsoleClass782::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass782::executeObjectMethod(ConsoleClass782 *this)

{
  int *piVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass782)0x0;
    if (game == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*game + 8))(game,120000);
    }
    (**(code **)(*piVar1 + 0xd4))(piVar1);
  }
  return 0;
}

