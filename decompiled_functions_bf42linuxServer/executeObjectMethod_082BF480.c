// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082BF480


/* dice::ref2::world::(anonymous namespace)::ConsoleClass152::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass152::executeObjectMethod
          (ConsoleClass152 *this)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass152)0x0;
    iVar2 = (**(code **)(*objectManager + 0x58))(objectManager);
    if ((iVar2 != 0) && (piVar1 = *(int **)(iVar2 + 0x4c), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0xc))(piVar1);
    }
    BFSoldier::showAnimationStateInfo();
  }
  return 0;
}

