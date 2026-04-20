// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080AA250


/* dice::bf::(anonymous namespace)::ConsoleClass748::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass748::executeObjectMethod(ConsoleClass748 *this)

{
  int *piVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass748)0x0;
    if (game == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*game + 8))(game,0x1d4c1,this,this);
    }
    (**(code **)(*piVar1 + 0x160))(piVar1);
  }
  return 0;
}

