// Function: FUN_00764930
// Address: 00764930


void __fastcall FUN_00764930(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(*(int **)(param_1 + 4))[1];
  if (piVar1 != *(int **)(param_1 + 4)) {
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    FUN_0045bb60(piVar1);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  }
  return;
}


