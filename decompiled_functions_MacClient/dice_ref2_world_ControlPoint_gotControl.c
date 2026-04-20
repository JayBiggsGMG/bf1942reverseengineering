/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPoint::gotControl
 * Entry: 000e2f10
 * Naming: semantic
 */


/* dice::ref2::world::ControlPoint::gotControl(int) */

void __thiscall dice::ref2::world::ControlPoint::gotControl(ControlPoint *this,int param_1)

{
  if ((*(int *)(*(int *)(this + 0x16c) + 0x26c) == 0) ||
     (*(int *)(*(int *)(this + 0x16c) + 0x26c) == param_1)) {
    *(undefined4 *)(this + 0x184) = 4;
    *(undefined4 *)(this + 0x174) = *(undefined4 *)(*(int *)(this + 0x16c) + 0x24c);
    *(undefined4 *)(this + 0x170) = *(undefined4 *)(*(int *)(this + 0x16c) + 0x250);
    setTeam(this,param_1);
    CPEnable(this);
  }
  return;
}


