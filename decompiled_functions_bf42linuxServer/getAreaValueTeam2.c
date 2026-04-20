// Original: getAreaValueTeam2
// Cleaned: getAreaValueTeam2
// Address: 0x0828B3F0


/* dice::ref2::world::ControlPoint::getAreaValueTeam2() */

undefined4 __thiscall dice::ref2::world::ControlPoint::getAreaValueTeam2(ControlPoint *this)

{
  undefined4 uVar1;
  
  if (this[0x178] == (ControlPoint)0x1) {
    uVar1 = *(undefined4 *)(*(int *)(this + 0x164) + 0x21c);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

