/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::SetVolume
 * Entry: 00013f40
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::SetVolume(long) */

undefined8 __thiscall IDirectSoundBuffer_Mac::SetVolume(IDirectSoundBuffer_Mac *this,long param_1)

{
  if (param_1 != *(int *)(this + 0x14)) {
    *(long *)(this + 0x14) = param_1;
    MacApplyVolumeAndPan(this);
  }
  return 0;
}


