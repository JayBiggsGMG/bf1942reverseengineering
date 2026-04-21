/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::MacSndIsPlaying
 * Entry: 00014024
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::MacSndIsPlaying() */

undefined8 __thiscall IDirectSoundBuffer_Mac::MacSndIsPlaying(IDirectSoundBuffer_Mac *this)

{
  undefined8 uVar1;
  short sVar2;
  undefined1 auStack_20 [12];
  char local_14;
  
  if (this[0xa1] == (IDirectSoundBuffer_Mac)0x0) {
    if (((*(int *)(this + 0xc) == 0) ||
        (sVar2 = _SndChannelStatus(*(int *)(this + 0xc),0x18,auStack_20), sVar2 != 0)) ||
       (local_14 == '\0')) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


