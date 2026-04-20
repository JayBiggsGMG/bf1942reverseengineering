/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTexture::setVolume
 * Entry: 0022428c
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTexture::setVolume(float) */

void __thiscall dice::ref2::rend::BinkTexture::setVolume(BinkTexture *this,float param_1)

{
  if (param_1 == 8711.0) {
    if (this[0x48] == (BinkTexture)0x0) {
      this[0x48] = (BinkTexture)0x1;
      _BinkPause(*(undefined4 *)(this + 0x28),1);
    }
  }
  else {
    *(int *)(this + 0x3c) = (int)(param_1 * 65535.0);
    if ((int)(param_1 * 65535.0) < 100) {
      *(undefined4 *)(this + 0x3c) = 100;
    }
    if (0xffff < *(int *)(this + 0x3c)) {
      *(undefined4 *)(this + 0x3c) = 0xffff;
    }
  }
  return;
}


