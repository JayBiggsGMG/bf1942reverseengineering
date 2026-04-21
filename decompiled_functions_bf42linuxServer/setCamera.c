// Original: setCamera
// Cleaned: setCamera
// Address: 0x0805D120


/* dice::bf::BFPlayer::setCamera(dice::ref2::world::ICameraObject*) */

void __thiscall dice::bf::BFPlayer::setCamera(BFPlayer *this,ICameraObject *param_1)

{
  *(ICameraObject **)(this + 0x50) = param_1;
  return;
}

