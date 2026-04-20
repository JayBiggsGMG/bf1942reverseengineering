// Original: getValidPosition
// Cleaned: getValidPosition
// Address: 0x085DCC20


/* dice::bf::ai::AIObjectMobile::getValidPosition(dice::ref2::Pos3&) const */

bool __thiscall dice::bf::ai::AIObjectMobile::getValidPosition(AIObjectMobile *this,Pos3 *param_1)

{
  AIObjectMobile AVar1;
  
  AVar1 = this[0x2c];
  if (AVar1 != (AIObjectMobile)0x0) {
    *(undefined4 *)param_1 = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x24);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x28);
  }
  return AVar1 != (AIObjectMobile)0x0;
}

