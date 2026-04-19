// Function: FUN_004ad110
// Address: 004ad110


void __thiscall FUN_004ad110(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (param_2 <= uVar1) {
    while (param_2 < uVar1) {
      piVar2 = (int *)(*(int **)(param_1 + 4))[1];
      if (piVar2 != *(int **)(param_1 + 4)) {
        *(int *)piVar2[1] = *piVar2;
        *(int *)(*piVar2 + 4) = piVar2[1];
        FUN_0045bb60(piVar2);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
      }
      uVar1 = *(uint *)(param_1 + 8);
    }
    return;
  }
  FUN_004a9d70(*(undefined4 *)(param_1 + 4),param_2 - uVar1,&stack0x00000008);
  return;
}


