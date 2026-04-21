/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::Unlock
 * Entry: 00013b14
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::Unlock(void*, unsigned long, void*, unsigned long) */

undefined8 IDirectSoundBuffer_Mac::Unlock(void *param_1,ulong param_2,void *param_3,ulong param_4)

{
  MacAdjustSampleRate(param_1);
  return 0;
}


