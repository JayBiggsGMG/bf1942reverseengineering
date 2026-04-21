/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::SetCurrentPosition
 * Entry: 00013b38
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::SetCurrentPosition(unsigned long) */

undefined8 __thiscall
IDirectSoundBuffer_Mac::SetCurrentPosition(IDirectSoundBuffer_Mac *this,ulong param_1)

{
  char cVar1;
  
  MacAdjustSampleRate(this);
  cVar1 = MacSndIsPlaying(this);
  if (cVar1 == '\0') {
    *(ulong *)(this + 0x90) = param_1;
    *(ulong *)(this + 0x94) = param_1 + *(int *)(this + 0x98);
  }
  else {
    QuietSndChannel(*(SndChannel **)(this + 0xc));
    *(ulong *)(this + 0x90) = param_1;
    *(ulong *)(this + 0x94) = param_1 + *(int *)(this + 0x98);
    MacPlaySndBuffer(this,this[0x30]);
  }
  return 0;
}


