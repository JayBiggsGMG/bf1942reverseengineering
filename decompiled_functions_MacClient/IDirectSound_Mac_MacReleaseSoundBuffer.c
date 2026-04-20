/*
 * Program: Battlefield 1942
 * Function: IDirectSound_Mac::MacReleaseSoundBuffer
 * Entry: 00012d94
 * Naming: semantic
 */


/* IDirectSound_Mac::MacReleaseSoundBuffer(IDirectSoundBuffer_Mac*) */

void IDirectSound_Mac::MacReleaseSoundBuffer(IDirectSoundBuffer_Mac *param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = 0x100;
  piVar1 = &s_SoundBuffers;
  iVar2 = 0;
  do {
    if ((IDirectSoundBuffer_Mac *)*piVar1 == param_1) {
      (&s_SoundBuffers)[iVar2] = 0;
      return;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  return;
}


