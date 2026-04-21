// Original: setValidPosition
// Cleaned: setValidPosition
// Address: 0x085DCC50


/* dice::bf::ai::AIObjectMobile::setValidPosition(dice::ref2::Pos3 const&) */

void __thiscall dice::bf::ai::AIObjectMobile::setValidPosition(AIObjectMobile *this,Pos3 *param_1)

{
  this[0x2c] = (AIObjectMobile)0x1;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 8);
  return;
}

