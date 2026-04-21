// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08193730


/* dice::ref2::world::(anonymous namespace)::ConsoleClass636::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass636::executeObjectMethod
          (ConsoleClass636 *this)

{
  int iVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass636)0x0;
    iVar1 = 5;
  }
  else {
    if (*(int *)(this + 0x1c) != 1) {
      return 0;
    }
    iVar1 = **(int **)(this + 0x20);
    this[0xa0] = (ConsoleClass636)0x0;
  }
  autoInitObjectGrid(iVar1);
  return 0;
}

