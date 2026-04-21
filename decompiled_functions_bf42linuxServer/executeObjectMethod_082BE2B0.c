// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082BE2B0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass147::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass147::executeObjectMethod
          (ConsoleClass147 *this)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass147)0x0;
    piVar2 = (int *)(**(code **)(*objectManager + 0x58))(objectManager);
    if (((piVar2 == (int *)0x0) || (piVar4 = (int *)piVar2[0x13], piVar4 == (int *)0x0)) ||
       (iVar3 = (**(code **)(*piVar4 + 0xc))(piVar4), piVar4 = piVar2,
       iVar3 != CID_BFSoldierTemplate)) {
      piVar4 = (int *)0x0;
    }
    (**(code **)(*piVar4 + 0xd8))(piVar4,uVar1,piVar2,piVar2);
    return 0;
  }
  return 0;
}

