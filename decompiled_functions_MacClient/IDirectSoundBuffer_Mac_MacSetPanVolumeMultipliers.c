/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::MacSetPanVolumeMultipliers
 * Entry: 000146b8
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::MacSetPanVolumeMultipliers(float, float, float) */

void __thiscall
IDirectSoundBuffer_Mac::MacSetPanVolumeMultipliers
          (IDirectSoundBuffer_Mac *this,float param_1,float param_2,float param_3)

{
  *(float *)(this + 0x24) = param_1;
  *(float *)(this + 0x28) = param_2;
  *(float *)(this + 0x2c) = param_3;
  MacApplyVolumeAndPan(this);
  return;
}


