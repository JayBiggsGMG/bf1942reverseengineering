// Function: FUN_0056f080
// Address: 0056f080


void __thiscall FUN_0056f080(int param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  
  while (piVar1 = param_3, piVar1 != param_4) {
    param_3 = (int *)*piVar1;
    if (piVar1 != *(int **)(param_1 + 4)) {
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      if ((int *)piVar1[2] != (int *)0x0) {
        (**(code **)(*(int *)piVar1[2] + 4))();
      }
      FUN_0045bb60(piVar1);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    }
  }
  *param_2 = piVar1;
  return;
}


