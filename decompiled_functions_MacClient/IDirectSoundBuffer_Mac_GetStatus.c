/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::GetStatus
 * Entry: 00013f7c
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::GetStatus(unsigned long*) */

undefined8 __thiscall IDirectSoundBuffer_Mac::GetStatus(IDirectSoundBuffer_Mac *this,ulong *param_1)

{
  char cVar1;
  
  *param_1 = 0;
  cVar1 = MacSndIsPlaying(this);
  if ((cVar1 != '\0') && (*param_1 = *param_1 | 1, this[0x30] != (IDirectSoundBuffer_Mac)0x0)) {
    *param_1 = *param_1 | 4;
  }
  if (*(int *)(this + 0x34) == 0) {
    *param_1 = *param_1 | 2;
  }
  return 0;
}


