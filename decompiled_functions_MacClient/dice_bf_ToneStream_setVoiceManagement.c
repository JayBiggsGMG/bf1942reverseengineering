/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneStream::setVoiceManagement
 * Entry: 003cf6f8
 * Naming: semantic
 */


/* dice::bf::ToneStream::setVoiceManagement(unsigned int) */

void __thiscall dice::bf::ToneStream::setVoiceManagement(ToneStream *this,uint param_1)

{
  if (this[0x28] == (ToneStream)0x0) {
    param_1 = param_1 & 0xffffffef;
  }
  if ((param_1 & 0x18) == 0x18) {
    return;
  }
  *(uint *)(this + 0x50) = param_1 & 0x38;
  return;
}


