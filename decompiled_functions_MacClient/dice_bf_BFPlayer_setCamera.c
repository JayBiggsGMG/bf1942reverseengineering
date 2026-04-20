/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::setCamera
 * Entry: 00826de0
 * Naming: semantic
 */


/* dice::bf::BFPlayer::setCamera(dice::ref2::world::ICameraObject*) */

void __thiscall dice::bf::BFPlayer::setCamera(BFPlayer *this,ICameraObject *param_1)

{
  *(ICameraObject **)(this + 0x58) = param_1;
  return;
}


