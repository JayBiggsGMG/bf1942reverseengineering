// Original: getValidPosition
// Cleaned: getValidPosition
// Address: 0x085F17D0


/* dice::bf::ai::IPIMobileKnown::getValidPosition(dice::ref2::Pos3&) */

bool __thiscall dice::bf::ai::IPIMobileKnown::getValidPosition(IPIMobileKnown *this,Pos3 *param_1)

{
  IPIMobileKnown IVar1;
  
  IVar1 = this[0x2c];
  if (IVar1 != (IPIMobileKnown)0x0) {
    *(undefined4 *)param_1 = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x24);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x28);
  }
  return IVar1 != (IPIMobileKnown)0x0;
}

