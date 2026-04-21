// Original: update
// Cleaned: update
// Address: 0x08059340


/* dice::bf::BFPlayer::update(float) */

void __thiscall dice::bf::BFPlayer::update(BFPlayer *this,float param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(this + 0x184);
  *(float *)(this + 0x184) = fVar1 - param_1;
  if (fVar1 - param_1 < 0.0) {
    *(undefined4 *)(this + 0x184) = 0;
  }
  return;
}

