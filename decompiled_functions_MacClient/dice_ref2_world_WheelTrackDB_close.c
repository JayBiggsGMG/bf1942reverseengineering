/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::WheelTrackDB::close
 * Entry: 000c1ac0
 * Naming: semantic
 */


/* dice::ref2::world::WheelTrackDB::close() */

void __thiscall dice::ref2::world::WheelTrackDB::close(WheelTrackDB *this)

{
  this[0x14] = (WheelTrackDB)0x0;
  reset(this);
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
    *(undefined4 *)this = 0;
  }
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
    *(undefined4 *)(this + 4) = 0;
  }
  return;
}


