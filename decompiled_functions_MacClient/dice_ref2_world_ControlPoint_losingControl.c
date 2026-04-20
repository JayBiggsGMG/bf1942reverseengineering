/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPoint::losingControl
 * Entry: 000e2fd8
 * Naming: semantic
 */


/* dice::ref2::world::ControlPoint::losingControl(int, float) */

void __thiscall
dice::ref2::world::ControlPoint::losingControl(ControlPoint *this,int param_1,float param_2)

{
  if ((*(int *)(*(int *)(this + 0x16c) + 0x26c) == 0) ||
     (*(int *)(*(int *)(this + 0x16c) + 0x26c) == param_1)) {
    *(undefined4 *)(this + 0x184) = 2;
    *(float *)(this + 0x170) = *(float *)(this + 0x170) - param_2;
    if (*(char *)(*(int *)(this + 0x16c) + 0x255) == '\x01') {
      CPDisable(this);
    }
    else {
      CPEnable(this);
    }
  }
  return;
}


