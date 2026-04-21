// Original: lostControl
// Cleaned: lostControl
// Address: 0x0828B100


/* dice::ref2::world::ControlPoint::lostControl(int) */

void __thiscall dice::ref2::world::ControlPoint::lostControl(ControlPoint *this,int param_1)

{
  if ((*(int *)(*(int *)(this + 0x164) + 0x214) != 0) &&
     (*(int *)(*(int *)(this + 0x164) + 0x214) != param_1)) {
    return;
  }
  *(undefined4 *)(this + 0x17c) = 1;
  setTeam(this,0);
  CPDisable(this);
  return;
}

