/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneStream::setVolume
 * Entry: 003cf3f0
 * Naming: semantic
 */


/* dice::bf::ToneStream::setVolume(float) */

void __thiscall dice::bf::ToneStream::setVolume(ToneStream *this,float param_1)

{
  if (param_1 <= 1.0) {
    if (0.0 <= param_1) {
      *(float *)(this + 4) = param_1;
    }
    else {
      *(float *)(this + 4) = 0.0;
    }
  }
  else {
    *(float *)(this + 4) = 1.0;
  }
  return;
}


