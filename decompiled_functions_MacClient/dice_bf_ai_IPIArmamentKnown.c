/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIArmamentKnown::IPIArmamentKnown
 * Entry: 006692d0
 * Naming: semantic
 */


/* dice::bf::ai::IPIArmamentKnown::IPIArmamentKnown(dice::bf::ai::Information*) */

void __thiscall
dice::bf::ai::IPIArmamentKnown::IPIArmamentKnown(IPIArmamentKnown *this,Information *param_1)

{
  *(undefined ***)this = &PTR__InformationPlugIn_0097241c;
  *(undefined ***)this = &PTR__IPIArmamentKnown_00943110;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (IPIArmamentKnown)0x1;
  *(Information **)(this + 4) = param_1;
  updateWeaponsInternal(this);
  return;
}


