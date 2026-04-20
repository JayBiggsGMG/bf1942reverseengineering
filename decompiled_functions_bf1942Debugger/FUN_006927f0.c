/*
 * Program: BF1942_r.exe
 * Function: FUN_006927f0
 * Entry: 006927f0
 * Naming: address-based
 */


void FUN_006927f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  int in_ECX;
  float10 fVar2;
  float10 fVar3;
  
  if ((*(int **)(in_ECX + 8) != (int *)0x0) && (*(int *)(in_ECX + 0xc) != 0)) {
    piVar1 = *(int **)(in_ECX + 0xc);
    fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
    fVar3 = (float10)(**(code **)(*piVar1 + 0x5c))(param_1);
    if (fVar3 != (float10)(float)fVar2) {
      return;
    }
  }
  FUN_008ffb0d(param_1,param_2,param_3,param_4,param_5);
  return;
}


