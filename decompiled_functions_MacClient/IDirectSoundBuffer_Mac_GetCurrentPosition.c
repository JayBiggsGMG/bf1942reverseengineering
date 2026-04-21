/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::GetCurrentPosition
 * Entry: 00013bbc
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::GetCurrentPosition(unsigned long*, unsigned long*) */

undefined8 __thiscall
IDirectSoundBuffer_Mac::GetCurrentPosition
          (IDirectSoundBuffer_Mac *this,ulong *param_1,ulong *param_2)

{
  MacAdjustSampleRate(this);
  if (param_1 != (ulong *)0x0) {
    *param_1 = *(ulong *)(this + 0x90);
  }
  if (param_2 != (ulong *)0x0) {
    *param_2 = *(ulong *)(this + 0x94);
  }
  return 0;
}


