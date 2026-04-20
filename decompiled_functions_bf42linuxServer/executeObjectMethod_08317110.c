// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08317110


/* dice::ref2::world::(anonymous namespace)::ConsoleClass695::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass695::executeObjectMethod
          (ConsoleClass695 *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 3) {
    iVar1 = **(int **)(this + 0x20);
    uVar2 = **(undefined4 **)(this + 0x24);
    uVar3 = **(undefined4 **)(this + 0x28);
    this[0xa0] = (ConsoleClass695)0x0;
    *(undefined4 *)(BFSoldierTemplate::directionalSpeed + iVar1 * 8) = uVar2;
    *(undefined4 *)(BFSoldierTemplate::directionalSpeed + iVar1 * 8 + 4) = uVar3;
  }
  return 0;
}

