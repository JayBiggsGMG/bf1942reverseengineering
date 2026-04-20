/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::GetFrequency
 * Entry: 007ea530
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::GetFrequency(unsigned long*) */

undefined8 __thiscall
IDirectSoundBuffer_Mac::GetFrequency(IDirectSoundBuffer_Mac *this,ulong *param_1)

{
  *param_1 = *(ulong *)(this + 0x18);
  return 0;
}


