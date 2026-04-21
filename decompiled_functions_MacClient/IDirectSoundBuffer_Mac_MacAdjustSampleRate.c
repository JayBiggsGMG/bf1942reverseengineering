/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::MacAdjustSampleRate
 * Entry: 000143d0
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::MacAdjustSampleRate() */

void __thiscall IDirectSoundBuffer_Mac::MacAdjustSampleRate(IDirectSoundBuffer_Mac *this)

{
  char cVar1;
  
  if ((*(int *)(this + 0x18) != *(int *)(this + 0x82)) &&
     (*(int *)(this + 0x18) != *(int *)(this + 0x1c))) {
    cVar1 = MacSndIsPlaying(this);
    if (cVar1 != '\0') {
      (**(code **)(*(int *)this + 0x48))(this);
    }
    MacInitSoundInfo(this);
    if (cVar1 != '\0') {
      (**(code **)(*(int *)this + 0x30))(this,0,0,this[0x30]);
    }
  }
  return;
}


