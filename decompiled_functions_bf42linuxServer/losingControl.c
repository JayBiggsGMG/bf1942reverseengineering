// Original: losingControl
// Cleaned: losingControl
// Address: 0x0828B0A0


/* dice::ref2::world::ControlPoint::losingControl(int, float) */

void __thiscall
dice::ref2::world::ControlPoint::losingControl(ControlPoint *this,int param_1,float param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(this + 0x164) + 0x214);
  if ((iVar1 != 0) && (iVar1 != param_1)) {
    return;
  }
  *(undefined4 *)(this + 0x17c) = 2;
  *(float *)(this + 0x168) = *(float *)(this + 0x168) - param_2;
  if (*(char *)(*(int *)(this + 0x164) + 0x1fd) != '\x01') {
    CPEnable(this);
    return;
  }
  CPDisable(this);
  return;
}

