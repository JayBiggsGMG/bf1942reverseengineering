// Original: getAreaValueTeam1
// Cleaned: getAreaValueTeam1
// Address: 0x0828B3C0


/* dice::ref2::world::ControlPoint::getAreaValueTeam1() */

undefined4 __thiscall dice::ref2::world::ControlPoint::getAreaValueTeam1(ControlPoint *this)

{
  undefined4 uVar1;
  
  if (this[0x178] == (ControlPoint)0x1) {
    uVar1 = *(undefined4 *)(*(int *)(this + 0x164) + 0x218);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

