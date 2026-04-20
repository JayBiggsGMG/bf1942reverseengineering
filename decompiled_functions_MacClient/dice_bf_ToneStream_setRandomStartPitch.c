/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneStream::setRandomStartPitch
 * Entry: 003cf888
 * Naming: semantic
 */


/* dice::bf::ToneStream::setRandomStartPitch(float, float) */

void __thiscall
dice::bf::ToneStream::setRandomStartPitch(ToneStream *this,float param_1,float param_2)

{
  *(float *)(this + 0x10) = param_1;
  *(float *)(this + 0x14) = param_2;
  return;
}


