// Function: FUN_005728f0
// Address: 005728f0


void __thiscall FUN_005728f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != *(int **)(param_1 + 0x10)) {
    do {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 0x20))(param_2,param_3);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(param_1 + 0x10));
  }
  return;
}


