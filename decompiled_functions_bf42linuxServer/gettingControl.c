// Original: gettingControl
// Cleaned: gettingControl
// Address: 0x0828AF90


/* dice::ref2::world::ControlPoint::gettingControl(int, float) */

void __thiscall
dice::ref2::world::ControlPoint::gettingControl(ControlPoint *this,int param_1,float param_2)

{
  if ((*(int *)(*(int *)(this + 0x164) + 0x214) == 0) ||
     (*(int *)(*(int *)(this + 0x164) + 0x214) == param_1)) {
    *(undefined4 *)(this + 0x17c) = 3;
    *(int *)(this + 0x170) = param_1;
    *(float *)(this + 0x16c) = *(float *)(this + 0x16c) - param_2;
  }
  return;
}

