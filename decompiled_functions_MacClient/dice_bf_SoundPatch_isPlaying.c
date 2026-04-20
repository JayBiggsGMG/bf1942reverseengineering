/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::isPlaying
 * Entry: 003cc5a8
 * Naming: semantic
 */


/* dice::bf::SoundPatch::isPlaying() */

undefined8 __thiscall dice::bf::SoundPatch::isPlaying(SoundPatch *this)

{
  undefined8 uVar1;
  char cVar2;
  
  if ((((this[0x44] != (SoundPatch)0x0) || (this[0x45] != (SoundPatch)0x0)) ||
      (this[0x74] != (SoundPatch)0x0)) && (*(float *)(this + 0x6c) < 0.0)) {
    return 1;
  }
  if (this[0x75] == (SoundPatch)0x0) {
    uVar1 = 0;
  }
  else {
    cVar2 = waitingTriggers(this);
    if (cVar2 == '\0') {
      uVar1 = buffersTerminated(this);
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}


