/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneStream::setPitchEffect
 * Entry: 003cf894
 * Naming: semantic
 */


/* dice::bf::ToneStream::setPitchEffect(dice::bf::ISoundEffect*) */

void __thiscall dice::bf::ToneStream::setPitchEffect(ToneStream *this,ISoundEffect *param_1)

{
  *(ISoundEffect **)(this + 8) = param_1;
  return;
}


