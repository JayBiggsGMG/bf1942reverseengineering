/*
 * Program: Battlefield 1942
 * Function: StateBlock_CaptureBlock
 * Entry: 00028668
 * Naming: semantic
 */


/* StateBlock_CaptureBlock(IDirect3DDevice8_Mac*, unsigned long) */

void StateBlock_CaptureBlock(IDirect3DDevice8_Mac *param_1,ulong param_2)

{
  int iVar1;
  int *piVar2;
  int local_20;
  int local_1c;
  int local_18 [6];
  
  if (param_2 != 0) {
    for (piVar2 = *(int **)param_2;
        piVar2 != (int *)(*(int *)param_2 + *(int *)(param_2 + 4) * 0x10); piVar2 = piVar2 + 4) {
      iVar1 = *piVar2;
      if (iVar1 == 1) {
        iVar1 = (**(code **)(*(int *)param_1 + 0x100))(param_1,piVar2[2],piVar2[1],&local_1c);
        if (iVar1 == 0) {
          piVar2[3] = local_1c;
        }
      }
      else if (iVar1 < 1) {
        if ((-1 < iVar1) &&
           (iVar1 = (**(code **)(*(int *)param_1 + 0xd4))(param_1,piVar2[1],&local_20), iVar1 == 0))
        {
          piVar2[2] = local_20;
        }
      }
      else if ((iVar1 < 3) &&
              (iVar1 = (**(code **)(*(int *)param_1 + 0xf8))(param_1,piVar2[2],local_18), iVar1 == 0
              )) {
        piVar2[1] = local_18[0];
      }
    }
  }
  return;
}


