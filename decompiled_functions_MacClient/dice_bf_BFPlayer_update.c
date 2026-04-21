/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::update
 * Entry: 00547ab8
 * Naming: semantic
 */


/* dice::bf::BFPlayer::update(float) */

void __thiscall dice::bf::BFPlayer::update(BFPlayer *this,float param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(this + 0x19c);
  *(float *)(this + 0x19c) = fVar1 - param_1;
  if (fVar1 - param_1 < 0.0) {
    *(float *)(this + 0x19c) = 0.0;
  }
  return;
}


