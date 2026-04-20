/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneStream::update
 * Entry: 003ced34
 * Naming: semantic
 */


/* dice::bf::ToneStream::update(float) */

void __thiscall dice::bf::ToneStream::update(ToneStream *this,float param_1)

{
  if (*(int *)(this + 0x58) != 0) {
    applyEffects(this,param_1);
  }
  return;
}


