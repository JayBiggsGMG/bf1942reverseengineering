// Original: gotControl
// Cleaned: gotControl
// Address: 0x0828AFE0


/* dice::ref2::world::ControlPoint::gotControl(int) */

void __thiscall dice::ref2::world::ControlPoint::gotControl(ControlPoint *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x164);
  if ((*(int *)(iVar1 + 0x214) != 0) && (*(int *)(iVar1 + 0x214) != param_1)) {
    return;
  }
  *(undefined4 *)(this + 0x17c) = 4;
  *(undefined4 *)(this + 0x16c) = *(undefined4 *)(iVar1 + 500);
  *(undefined4 *)(this + 0x168) = *(undefined4 *)(iVar1 + 0x1f8);
  setTeam(this,param_1);
  CPEnable(this);
  return;
}

