// Original: setDefaultVehicle
// Cleaned: setDefaultVehicle
// Address: 0x0805C8E0


/* dice::bf::BFPlayer::setDefaultVehicle(dice::ref2::world::IPlayerObject*) */

void __thiscall dice::bf::BFPlayer::setDefaultVehicle(BFPlayer *this,IPlayerObject *param_1)

{
  *(IPlayerObject **)(this + 0x68) = param_1;
  return;
}

