/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPoint::getAreaValueTeam2
 * Entry: 000e3308
 * Naming: semantic
 */


/* dice::ref2::world::ControlPoint::getAreaValueTeam2() */

undefined4 __thiscall dice::ref2::world::ControlPoint::getAreaValueTeam2(ControlPoint *this)

{
  if (this[0x180] == (ControlPoint)0x1) {
    return *(undefined4 *)(*(int *)(this + 0x16c) + 0x274);
  }
  return 0;
}


