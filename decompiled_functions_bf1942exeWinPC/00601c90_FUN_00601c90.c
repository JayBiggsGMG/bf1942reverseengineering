// Function: FUN_00601c90
// Address: 00601c90


void __thiscall
FUN_00601c90(int param_1,float param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int *piVar1;
  float10 fVar2;
  
  if ((*(int **)(param_1 + 8) != (int *)0x0) &&
     (piVar1 = *(int **)(param_1 + 0xc), piVar1 != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 8) + 0x5c))(param_2);
    fVar2 = (float10)(**(code **)(*piVar1 + 0x5c))(param_2);
    if (fVar2 != (float10)param_2) {
      return;
    }
  }
  FUN_007ebfd0(param_2,param_3,param_4,param_5,param_6);
  return;
}


