/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPoint::reset
 * Entry: 000e35f4
 * Naming: semantic
 */


/* dice::ref2::world::ControlPoint::reset() */

void __thiscall dice::ref2::world::ControlPoint::reset(ControlPoint *this)

{
  *(undefined4 *)(this + 0x174) = *(undefined4 *)(*(int *)(this + 0x16c) + 0x24c);
  *(undefined4 *)(this + 0x170) = *(undefined4 *)(*(int *)(this + 0x16c) + 0x250);
  *(undefined4 *)(this + 0x17c) = *(undefined4 *)(*(int *)(this + 0x16c) + 0x230);
  *(undefined4 *)(this + 0x178) = 0;
  setTeamGeometry(this);
  if (*(int *)(this + 0x17c) == 0) {
    *(undefined4 *)(this + 0x184) = 1;
    this[0x180] = (ControlPoint)0x1;
    CPDisable(this);
  }
  else {
    *(undefined4 *)(this + 0x184) = 4;
    this[0x180] = (ControlPoint)0x0;
    CPEnable(this);
  }
  return;
}


