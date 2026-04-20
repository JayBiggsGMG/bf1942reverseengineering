/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::SetPan
 * Entry: 00013e44
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::SetPan(long) */

undefined8 __thiscall IDirectSoundBuffer_Mac::SetPan(IDirectSoundBuffer_Mac *this,long param_1)

{
  if (param_1 != *(int *)(this + 0x20)) {
    *(long *)(this + 0x20) = param_1;
    if (param_1 == 0) {
      *(float *)(this + 0x24) = 1.0;
      *(float *)(this + 0x28) = 1.0;
    }
    if (*(int *)(this + 0x20) < 0) {
      *(float *)(this + 0x24) = 1.0;
      *(float *)(this + 0x28) =
           (float)((((double)CONCAT44(0x43300000,*(uint *)(this + 0x20) ^ 0x80000000) -
                    4503601774854144.0) + 10000.0) / 10000.0);
    }
    else {
      *(float *)(this + 0x28) = 1.0;
      *(float *)(this + 0x24) =
           (float)((10000.0 -
                   ((double)CONCAT44(0x43300000,*(uint *)(this + 0x20) ^ 0x80000000) -
                   4503601774854144.0)) / 10000.0);
    }
    MacApplyVolumeAndPan(this);
  }
  return 0;
}


