/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DListener_Mac::SetDistanceFactor
 * Entry: 00011de8
 * Naming: semantic
 */


/* IDirectSound3DListener_Mac::SetDistanceFactor(float, unsigned long) */

undefined8 IDirectSound3DListener_Mac::SetDistanceFactor(float param_1,ulong param_2)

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
    *(undefined1 *)(param_2 + 0x8c) = 1;
    if (in_r5 == 0) {
      MacApplyDistanceFactor((IDirectSound3DListener_Mac *)param_2);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff80070057;
  }
  return uVar2;
}


