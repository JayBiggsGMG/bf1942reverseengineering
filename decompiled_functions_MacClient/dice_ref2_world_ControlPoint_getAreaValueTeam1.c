/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPoint::getAreaValueTeam1
 * Entry: 000e32e8
 * Naming: semantic
 */


/* dice::ref2::world::ControlPoint::getAreaValueTeam1() */

undefined4 __thiscall dice::ref2::world::ControlPoint::getAreaValueTeam1(ControlPoint *this)

{
  if (this[0x180] == (ControlPoint)0x1) {
    return *(undefined4 *)(*(int *)(this + 0x16c) + 0x270);
  }
  return 0;
}


