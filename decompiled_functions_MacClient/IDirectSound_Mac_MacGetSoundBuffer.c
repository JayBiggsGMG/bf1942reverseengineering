/*
 * Program: Battlefield 1942
 * Function: IDirectSound_Mac::MacGetSoundBuffer
 * Entry: 00013144
 * Naming: semantic
 */


/* IDirectSound_Mac::MacGetSoundBuffer(int) */

undefined4 __thiscall IDirectSound_Mac::MacGetSoundBuffer(IDirectSound_Mac *this,int param_1)

{
  return (&s_SoundBuffers)[param_1];
}


