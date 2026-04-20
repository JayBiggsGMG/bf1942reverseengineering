/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::WheelTrackDB::setShowBump
 * Entry: 000c1d20
 * Naming: semantic
 */


/* dice::ref2::world::WheelTrackDB::setShowBump(__bool8) */

void __thiscall dice::ref2::world::WheelTrackDB::setShowBump(WheelTrackDB *this,undefined1 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x34))(piVar1,param_2);
  }
  return;
}


