// Function: FUN_005b6390
// Address: 005b6390


void __thiscall FUN_005b6390(int param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_3 != param_4) {
    piVar1 = *(int **)(param_1 + 8);
    piVar2 = param_3;
    for (; param_4 != piVar1; param_4 = param_4 + 1) {
      *piVar2 = *param_4;
      piVar2 = piVar2 + 1;
    }
    piVar1 = *(int **)(param_1 + 8);
    for (piVar3 = piVar2; piVar3 != piVar1; piVar3 = piVar3 + 1) {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 8) = piVar2;
  }
  *param_2 = param_3;
  return;
}


