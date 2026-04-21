// Function: FUN_006a1c70
// Address: 006a1c70


void FUN_006a1c70(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar3 = piVar2[0xb];
    if (iVar3 != 0) {
      FUN_00401990();
      FUN_0045bb60(iVar3);
    }
    FUN_0060bc70();
    piVar1 = *(int **)(param_1 + 4);
  }
  FUN_006a0db0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}


