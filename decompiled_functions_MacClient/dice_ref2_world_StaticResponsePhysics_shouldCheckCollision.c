/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::StaticResponsePhysics::shouldCheckCollision
 * Entry: 00040778
 * Naming: semantic
 */


/* dice::ref2::world::StaticResponsePhysics::shouldCheckCollision() */

ulonglong __thiscall
dice::ref2::world::StaticResponsePhysics::shouldCheckCollision(StaticResponsePhysics *this)

{
  ulonglong uVar1;
  int iVar2;
  int *piVar3;
  
  if ((*(uint *)(*(int *)(this + 0x10) + 4) & 0x200) == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(*(int *)(this + 0x10) + 0x5c) == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = (**(code **)(*(int *)this + 0x5c))(this,1);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      piVar3 = (int *)(**(code **)(*(int *)this + 0x5c))(this,1);
      iVar2 = (**(code **)(*piVar3 + 0x18))();
      if (iVar2 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = (**(code **)(*(int *)this + 0x58))(this,1);
        uVar1 = ((-uVar1 | uVar1) << 0x20) >> 0x3f;
      }
    }
  }
  return uVar1;
}


