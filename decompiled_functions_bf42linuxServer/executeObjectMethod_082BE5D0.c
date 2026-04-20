// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082BE5D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass148::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass148::executeObjectMethod
          (ConsoleClass148 *this)

{
  bool bVar1;
  int *piVar2;
  BFSoldier *this_00;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 1) {
    bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
    this[0xa0] = (ConsoleClass148)0x0;
    this_00 = (BFSoldier *)(**(code **)(*objectManager + 0x58))(objectManager);
    if (((this_00 == (BFSoldier *)0x0) || (piVar2 = *(int **)(this_00 + 0x4c), piVar2 == (int *)0x0)
        ) || (iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2), iVar3 != CID_BFSoldierTemplate)) {
      this_00 = (BFSoldier *)0x0;
    }
    BFSoldier::setFirstPerson(this_00,bVar1);
    return 0;
  }
  return 0;
}

