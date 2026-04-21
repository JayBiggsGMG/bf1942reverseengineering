/*
 * Program: Battlefield 1942
 * Function: IDirectSound_Mac::MacAttemptToRestoreAmbientVolume
 * Entry: 00012fcc
 * Naming: semantic
 */


/* IDirectSound_Mac::MacAttemptToRestoreAmbientVolume() */

void IDirectSound_Mac::MacAttemptToRestoreAmbientVolume(void)

{
  int *piVar1;
  longlong lVar2;
  
  lVar2 = 0x20;
  piVar1 = &s_SoundBuffers;
  while( true ) {
    if ((*piVar1 != 0) && (*(int *)(*piVar1 + 0xa8) != 0)) {
      return;
    }
    if ((piVar1[1] != 0) && (*(int *)(piVar1[1] + 0xa8) != 0)) {
      return;
    }
    if ((piVar1[2] != 0) && (*(int *)(piVar1[2] + 0xa8) != 0)) {
      return;
    }
    if ((piVar1[3] != 0) && (*(int *)(piVar1[3] + 0xa8) != 0)) {
      return;
    }
    if ((piVar1[4] != 0) && (*(int *)(piVar1[4] + 0xa8) != 0)) {
      return;
    }
    if ((piVar1[5] != 0) && (*(int *)(piVar1[5] + 0xa8) != 0)) {
      return;
    }
    if ((piVar1[6] != 0) && (*(int *)(piVar1[6] + 0xa8) != 0)) {
      return;
    }
    if ((piVar1[7] != 0) && (*(int *)(piVar1[7] + 0xa8) != 0)) break;
    piVar1 = piVar1 + 8;
    lVar2 = lVar2 + -1;
    if (lVar2 == 0) {
      _gAmbientVolumeLimit = 1.0;
      return;
    }
  }
  return;
}


