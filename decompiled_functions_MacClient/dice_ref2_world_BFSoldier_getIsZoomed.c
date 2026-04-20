/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::getIsZoomed
 * Entry: 000df67c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::getIsZoomed() */

ulonglong __thiscall dice::ref2::world::BFSoldier::getIsZoomed(BFSoldier *this)

{
  ulonglong uVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x3c8) == -1) {
    uVar1 = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)this + 0x104))();
    if (piVar2 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*piVar2 + 0x154))();
      if ((uVar1 & 0xff) == 0) {
        *(ushort *)(this + 0x3f6) = *(ushort *)(this + 0x3f6) & 0xffdf;
      }
      else {
        *(ushort *)(this + 0x3f6) = *(ushort *)(this + 0x3f6) | 0x20;
      }
    }
  }
  return uVar1;
}


