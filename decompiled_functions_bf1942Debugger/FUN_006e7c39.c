/*
 * Program: BF1942_r.exe
 * Function: FUN_006e7c39
 * Entry: 006e7c39
 * Naming: address-based
 */


uint FUN_006e7c39(void *param_1,uint param_2)

{
  int in_ECX;
  
  if (param_2 < *(uint *)(in_ECX + 0x2c)) {
    if (*(uint *)(in_ECX + 0x2c) < *(int *)(in_ECX + 0x30) + param_2) {
      FUN_006e7a09();
    }
    memcpy((void *)(*(int *)(in_ECX + 0x38) + *(int *)(in_ECX + 0x30)),param_1,param_2);
    *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + param_2;
  }
  else {
    FUN_006e7a09();
    param_2 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x10))(param_1,param_2);
  }
  return param_2;
}


