/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::Stop
 * Entry: 00013ce0
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::Stop() */

undefined8 __thiscall IDirectSoundBuffer_Mac::Stop(IDirectSoundBuffer_Mac *this)

{
  char cVar1;
  
  cVar1 = MacSndIsPlaying(this);
  if (cVar1 != '\0') {
    QuietSndChannel(*(SndChannel **)(this + 0xc));
    this[0x30] = (IDirectSoundBuffer_Mac)0x0;
  }
  this[0xa1] = (IDirectSoundBuffer_Mac)0x1;
  *(undefined4 *)(this + 0xc) = 0;
  return 0;
}


