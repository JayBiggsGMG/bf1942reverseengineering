// Original: IPIArmamentKnown
// Cleaned: IPIArmamentKnown
// Address: 0x085F0080


/* dice::bf::ai::IPIArmamentKnown::IPIArmamentKnown(dice::bf::ai::Information*) */

void __thiscall
dice::bf::ai::IPIArmamentKnown::IPIArmamentKnown(IPIArmamentKnown *this,Information *param_1)

{
  *(undefined ***)this = &PTR__IPIArmamentKnown_0870f5e8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (IPIArmamentKnown)0x1;
  *(Information **)(this + 4) = param_1;
  updateWeaponsInternal(this);
  return;
}

