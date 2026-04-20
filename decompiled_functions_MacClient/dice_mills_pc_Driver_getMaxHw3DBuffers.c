/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Driver::getMaxHw3DBuffers
 * Entry: 0021f594
 * Naming: semantic
 */


/* dice::mills::pc::Driver::getMaxHw3DBuffers() */

ulonglong __thiscall dice::mills::pc::Driver::getMaxHw3DBuffers(Driver *this)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (*(int *)(this + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar1 = *(uint *)(this + 0x38);
    uVar2 = bf::SoundSetup::getHardwareVoiceLimit(bf::setup);
    uVar3 = (ulonglong)uVar1;
    if ((int)uVar2 < (int)uVar1) {
      uVar3 = uVar2;
    }
  }
  return uVar3;
}


