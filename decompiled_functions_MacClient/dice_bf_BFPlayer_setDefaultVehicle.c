/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::setDefaultVehicle
 * Entry: 0054ab60
 * Naming: semantic
 */


/* dice::bf::BFPlayer::setDefaultVehicle(dice::ref2::world::IPlayerObject*) */

void __thiscall dice::bf::BFPlayer::setDefaultVehicle(BFPlayer *this,IPlayerObject *param_1)

{
  *(IPlayerObject **)(this + 0x78) = param_1;
  return;
}


