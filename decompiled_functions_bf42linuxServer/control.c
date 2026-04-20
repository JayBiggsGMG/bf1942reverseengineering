// Original: control
// Cleaned: control
// Address: 0x0828B050


/* dice::ref2::world::ControlPoint::control(int) */

void __thiscall dice::ref2::world::ControlPoint::control(ControlPoint *this,int param_1)

{
  *(undefined4 *)(this + 0x17c) = 4;
  *(undefined4 *)(this + 0x16c) = *(undefined4 *)(*(int *)(this + 0x164) + 500);
  *(undefined4 *)(this + 0x168) = *(undefined4 *)(*(int *)(this + 0x164) + 0x1f8);
  if (param_1 != 0) {
    CPDisable(this);
    return;
  }
  CPEnable(this);
  return;
}

