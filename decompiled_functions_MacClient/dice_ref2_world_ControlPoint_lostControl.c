/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPoint::lostControl
 * Entry: 000e303c
 * Naming: semantic
 */


/* dice::ref2::world::ControlPoint::lostControl(int) */

void __thiscall dice::ref2::world::ControlPoint::lostControl(ControlPoint *this,int param_1)

{
  if ((*(int *)(*(int *)(this + 0x16c) + 0x26c) == 0) ||
     (*(int *)(*(int *)(this + 0x16c) + 0x26c) == param_1)) {
    *(undefined4 *)(this + 0x184) = 1;
    setTeam(this,0);
    CPDisable(this);
  }
  return;
}


