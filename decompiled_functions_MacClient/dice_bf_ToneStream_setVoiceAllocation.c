/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneStream::setVoiceAllocation
 * Entry: 003cf720
 * Naming: semantic
 */


/* dice::bf::ToneStream::setVoiceAllocation(unsigned int) */

void __thiscall dice::bf::ToneStream::setVoiceAllocation(ToneStream *this,uint param_1)

{
  if ((param_1 & 6) == 6) {
    return;
  }
  *(uint *)(this + 0x54) = param_1 & 6;
  return;
}


