/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DBuffer_Mac::SetMinDistance
 * Entry: 000111ec
 * Naming: semantic
 */


/* IDirectSound3DBuffer_Mac::SetMinDistance(float, unsigned long) */

undefined8 IDirectSound3DBuffer_Mac::SetMinDistance(float param_1,ulong param_2)

{
  bool bVar1;
  undefined8 uVar2;
  int in_r5;
  
  if ((in_r5 == 1) || (in_r5 == 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    *(float *)(param_2 + 0x3c) = param_1;
    *(undefined1 *)(param_2 + 0x4c) = 1;
    if (in_r5 == 0) {
      MacUpdateListener((IDirectSound3DBuffer_Mac *)param_2);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff80070057;
  }
  return uVar2;
}


