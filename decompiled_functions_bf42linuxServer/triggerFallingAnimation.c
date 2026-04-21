// Original: triggerFallingAnimation
// Cleaned: triggerFallingAnimation
// Address: 0x08285990


/* dice::ref2::world::BFSoldier::triggerFallingAnimation() */

void __thiscall dice::ref2::world::BFSoldier::triggerFallingAnimation(BFSoldier *this)

{
  undefined4 uVar1;
  
  uVar1 = DAT_086f10a4;
  *(undefined4 *)(this + 0x584) = WorldPref::mWorldTime;
  *(undefined4 *)(this + 0x588) = uVar1;
  return;
}

