/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPoint::control
 * Entry: 000e2f84
 * Naming: semantic
 */


/* dice::ref2::world::ControlPoint::control(int) */

void __thiscall dice::ref2::world::ControlPoint::control(ControlPoint *this,int param_1)

{
  *(undefined4 *)(this + 0x184) = 4;
  *(undefined4 *)(this + 0x174) = *(undefined4 *)(*(int *)(this + 0x16c) + 0x24c);
  *(undefined4 *)(this + 0x170) = *(undefined4 *)(*(int *)(this + 0x16c) + 0x250);
  if (param_1 == 0) {
    CPEnable(this);
  }
  else {
    CPDisable(this);
  }
  return;
}


