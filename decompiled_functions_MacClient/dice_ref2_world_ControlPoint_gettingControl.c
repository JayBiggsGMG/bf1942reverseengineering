/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPoint::gettingControl
 * Entry: 000e2edc
 * Naming: semantic
 */


/* dice::ref2::world::ControlPoint::gettingControl(int, float) */

void __thiscall
dice::ref2::world::ControlPoint::gettingControl(ControlPoint *this,int param_1,float param_2)

{
  if ((*(int *)(*(int *)(this + 0x16c) + 0x26c) != 0) &&
     (*(int *)(*(int *)(this + 0x16c) + 0x26c) != param_1)) {
    return;
  }
  *(undefined4 *)(this + 0x184) = 3;
  *(int *)(this + 0x178) = param_1;
  *(float *)(this + 0x174) = *(float *)(this + 0x174) - param_2;
  return;
}


