/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::setUpdateFrequencyType
 * Entry: 008c2904
 * Naming: semantic
 */


/* dice::bf::BFPlayer::setUpdateFrequencyType(dice::ref2::world::UpdateFreqencyType) */

void __thiscall dice::bf::BFPlayer::setUpdateFrequencyType(BFPlayer *this,undefined4 param_2)

{
  *(undefined4 *)(this + 100) = param_2;
  return;
}


