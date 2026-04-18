// Function: FUN_0079d110
// Address: 0079d110


undefined4 __thiscall FUN_0079d110(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    do {
      iVar3 = 0;
      if (*(int **)(param_1 + 0x48) != (int *)0x0) {
        iVar3 = **(int **)(param_1 + 0x48);
      }
      if (*(uint *)(iVar3 + 8) < *(uint *)(param_1 + 0x40)) break;
      piVar1 = *(int **)(param_1 + 0x48);
      if (piVar1 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)*piVar1;
      }
      if (piVar2 != piVar1) {
        *(int *)piVar2[1] = *piVar2;
        *(int *)(*piVar2 + 4) = piVar2[1];
        FUN_0045bb60(piVar2);
        *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
      }
    } while (*(int *)(param_1 + 0x4c) != 0);
    if (*(int *)(param_1 + 0x4c) != 0) {
      iVar3 = 0;
      if (*(int **)(param_1 + 0x48) != (int *)0x0) {
        iVar3 = **(int **)(param_1 + 0x48);
      }
      *param_2 = *(int *)(iVar3 + 8);
      piVar1 = *(int **)(param_1 + 0x48);
      if (piVar1 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)*piVar1;
      }
      if (piVar2 != piVar1) {
        *(int *)piVar2[1] = *piVar2;
        *(int *)(*piVar2 + 4) = piVar2[1];
        FUN_0045bb60(piVar2);
        piVar2 = (int *)(*(int *)(param_1 + 0x4c) + -1);
        *(int **)(param_1 + 0x4c) = piVar2;
      }
      *(undefined1 *)(*(int *)(param_1 + 0x54) + 4 + *param_2 * 8) = 1;
      return CONCAT31((int3)((uint)piVar2 >> 8),1);
    }
  }
  return 0;
}


