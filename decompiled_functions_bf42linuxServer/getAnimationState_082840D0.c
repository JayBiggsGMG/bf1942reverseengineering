// Original: getAnimationState
// Cleaned: getAnimationState
// Address: 0x082840D0


/* dice::ref2::world::BFSoldierTemplate::getAnimationState(int) const */

undefined4 __thiscall
dice::ref2::world::BFSoldierTemplate::getAnimationState(BFSoldierTemplate *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if ((uint)param_1 < 2) {
    uVar1 = *(undefined4 *)(this + param_1 * 4 + 0x1c8);
  }
  return uVar1;
}

