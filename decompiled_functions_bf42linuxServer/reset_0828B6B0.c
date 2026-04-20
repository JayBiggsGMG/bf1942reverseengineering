// Original: reset
// Cleaned: reset
// Address: 0x0828B6B0


/* dice::ref2::world::ControlPoint::reset() */

void __thiscall dice::ref2::world::ControlPoint::reset(ControlPoint *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x164);
  *(undefined4 *)(this + 0x16c) = *(undefined4 *)(iVar1 + 500);
  *(undefined4 *)(this + 0x168) = *(undefined4 *)(iVar1 + 0x1f8);
  *(undefined4 *)(this + 0x174) = *(undefined4 *)(iVar1 + 0x1e0);
  *(undefined4 *)(this + 0x170) = 0;
  setTeamGeometry(this);
  if (*(int *)(this + 0x174) == 0) {
    *(undefined4 *)(this + 0x17c) = 1;
    this[0x178] = (ControlPoint)0x1;
    CPDisable(this);
    return;
  }
  *(undefined4 *)(this + 0x17c) = 4;
  this[0x178] = (ControlPoint)0x0;
  CPEnable(this);
  return;
}

