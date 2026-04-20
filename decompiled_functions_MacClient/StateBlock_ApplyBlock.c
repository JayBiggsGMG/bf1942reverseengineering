/*
 * Program: Battlefield 1942
 * Function: StateBlock_ApplyBlock
 * Entry: 0002878c
 * Naming: semantic
 */


/* StateBlock_ApplyBlock(IDirect3DDevice8_Mac*, unsigned long) */

void StateBlock_ApplyBlock(IDirect3DDevice8_Mac *param_1,ulong param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 != 0) {
    for (piVar2 = *(int **)param_2;
        piVar2 != (int *)(*(int *)param_2 + *(int *)(param_2 + 4) * 0x10); piVar2 = piVar2 + 4) {
      iVar1 = *piVar2;
      if (iVar1 == 1) {
        (**(code **)(*(int *)param_1 + 0x104))(param_1,piVar2[2],piVar2[1],piVar2[3]);
      }
      else if (iVar1 < 1) {
        if (-1 < iVar1) {
          (**(code **)(*(int *)param_1 + 0xd0))(param_1,piVar2[1],piVar2[2]);
        }
      }
      else if (iVar1 < 3) {
        (**(code **)(*(int *)param_1 + 0xfc))(param_1,piVar2[2],piVar2[1]);
      }
    }
  }
  return;
}


