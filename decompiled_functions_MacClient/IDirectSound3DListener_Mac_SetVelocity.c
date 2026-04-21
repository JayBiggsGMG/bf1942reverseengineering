/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DListener_Mac::SetVelocity
 * Entry: 0001200c
 * Naming: semantic
 */


/* IDirectSound3DListener_Mac::SetVelocity(float, float, float, unsigned long) */

undefined8
IDirectSound3DListener_Mac::SetVelocity(float param_1,float param_2,float param_3,ulong param_4)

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
    *(float *)(param_4 + 0x18) = param_1;
    *(float *)(param_4 + 0x1c) = param_2;
    *(float *)(param_4 + 0x20) = param_3;
    *(undefined1 *)(param_4 + 0x90) = 1;
    if (in_r7 == 0) {
      MacApplyVelocity((IDirectSound3DListener_Mac *)param_4);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff80070057;
  }
  return uVar2;
}


