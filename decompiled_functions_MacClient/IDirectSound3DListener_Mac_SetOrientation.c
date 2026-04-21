/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DListener_Mac::SetOrientation
 * Entry: 00011eb8
 * Naming: semantic
 */


/* IDirectSound3DListener_Mac::SetOrientation(float, float, float, float, float, float, unsigned
   long) */

undefined8
IDirectSound3DListener_Mac::SetOrientation
          (float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
          ulong param_7)

{
  bool bVar1;
  undefined8 uVar2;
  int in_r10;
  
  if ((in_r10 == 1) || (in_r10 == 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    *(float *)(param_7 + 0x24) = param_1;
    *(float *)(param_7 + 0x28) = param_2;
    *(float *)(param_7 + 0x2c) = param_3;
    *(float *)(param_7 + 0x30) = param_4;
    *(float *)(param_7 + 0x34) = param_5;
    *(float *)(param_7 + 0x38) = param_6;
    *(undefined1 *)(param_7 + 0x8e) = 1;
    if (in_r10 == 0) {
      MacCreateListenerMatrix((IDirectSound3DListener_Mac *)param_7);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff80070057;
  }
  return uVar2;
}


