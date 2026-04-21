// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082BF6A0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass155::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass155::executeObjectMethod
          (ConsoleClass155 *this)

{
  int *piVar1;
  AreaObject *this_00;
  int iVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass155)0x0;
    this_00 = (AreaObject *)(**(code **)(*objectManager + 0x58))(objectManager);
    if (((this_00 == (AreaObject *)0x0) ||
        (piVar1 = *(int **)(this_00 + 0x4c), piVar1 == (int *)0x0)) ||
       (iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1), iVar2 != CID_AreaObjectTemplate)) {
      this_00 = (AreaObject *)0x0;
    }
    AreaObject::addAbsolutePoint(this_00);
    return 0;
  }
  return 0;
}

