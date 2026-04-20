/*
 * Program: Battlefield 1942
 * Function: maya::AwVector::dominantAxis
 * Entry: 003bd348
 * Naming: semantic
 */


/* maya::AwVector::dominantAxis() const */

undefined8 __thiscall maya::AwVector::dominantAxis(AwVector *this)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = (double)_fabs(*(undefined8 *)(this + 8));
  dVar3 = (double)_fabs(*(undefined8 *)this);
  if (dVar3 <= dVar2) {
    dVar3 = (double)_fabs(*(undefined8 *)(this + 0x10));
    if (dVar2 <= dVar3) {
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    dVar2 = (double)_fabs(*(undefined8 *)(this + 0x10));
    if (dVar3 <= dVar2) {
      uVar1 = 2;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


