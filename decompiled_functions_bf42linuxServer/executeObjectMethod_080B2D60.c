// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080B2D60


/* dice::bf::(anonymous namespace)::ConsoleClass808::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass808::executeObjectMethod(ConsoleClass808 *this)

{
  int *piVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass808)0x0;
    if (game == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
    }
    (**(code **)(*piVar1 + 0x254))(piVar1);
  }
  return 0;
}

