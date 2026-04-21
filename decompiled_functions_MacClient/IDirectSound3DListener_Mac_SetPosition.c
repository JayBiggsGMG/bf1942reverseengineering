/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DListener_Mac::SetPosition
 * Entry: 00011f34
 * Naming: semantic
 */


/* IDirectSound3DListener_Mac::SetPosition(float, float, float, unsigned long) */

undefined8
IDirectSound3DListener_Mac::SetPosition(float param_1,float param_2,float param_3,ulong param_4)

{
  bool bVar1;
  undefined8 uVar2;
  int in_r7;
  
  if ((in_r7 == 1) || (in_r7 == 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    *(float *)(param_4 + 0xc) = param_1;
    *(float *)(param_4 + 0x10) = param_2;
    *(float *)(param_4 + 0x14) = param_3;
    *(undefined1 *)(param_4 + 0x8e) = 1;
    if (in_r7 == 0) {
      MacCreateListenerMatrix((IDirectSound3DListener_Mac *)param_4);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff80070057;
  }
  return uVar2;
}


