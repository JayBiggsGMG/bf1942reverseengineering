// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083174C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass696::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass696::executeObjectMethod
          (ConsoleClass696 *this)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) == 2) {
    iVar1 = **(int **)(this + 0x20);
    uVar2 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass696)0x0;
    *(undefined4 *)(BFSoldierTemplate::strafeSpeed + iVar1 * 4) = uVar2;
  }
  return 0;
}

