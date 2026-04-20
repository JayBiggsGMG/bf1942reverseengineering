/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPoint::faildGettingControl
 * Entry: 000e2ea4
 * Naming: semantic
 */


/* dice::ref2::world::ControlPoint::faildGettingControl() */

void __thiscall dice::ref2::world::ControlPoint::faildGettingControl(ControlPoint *this)

{
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x174) = *(undefined4 *)(*(int *)(this + 0x16c) + 0x24c);
  *(undefined4 *)(this + 0x170) = *(undefined4 *)(*(int *)(this + 0x16c) + 0x250);
  return;
}


