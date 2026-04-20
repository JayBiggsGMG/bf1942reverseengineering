/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::Play
 * Entry: 00013c24
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::Play(unsigned long, unsigned long, unsigned long) */

undefined8 __thiscall
IDirectSoundBuffer_Mac::Play(IDirectSoundBuffer_Mac *this,ulong param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  char cVar2;
  
  this[0xa1] = (IDirectSoundBuffer_Mac)0x0;
  if (*(int *)(this + 0x10) != 1) {
    MacAdjustSampleRate(this);
    if (*(int *)(this + 0xc) == 0) {
      iVar1 = IDirectSound_Mac::MacSndChannelBankAllocate();
      *(int *)(this + 0xc) = iVar1;
      if (iVar1 == 0) {
        return 0xffffffff8007000e;
      }
    }
    cVar2 = MacSndIsPlaying(this);
    if (cVar2 == '\0') {
      if ((param_3 & 1) == 0) {
        MacPlaySndBuffer(this,0);
      }
      else {
        MacPlaySndBuffer(this,1);
      }
    }
  }
  return 0;
}


