/*
 * Program: BF1942_r.exe
 * Function: FUN_00908ca8
 * Entry: 00908ca8
 * Naming: address-based
 */


void FUN_00908ca8(undefined4 param_1,int *param_2)

{
  int in_ECX;
  
  if (param_2 != (int *)0x0) {
    if (param_2 == *(int **)(in_ECX + 4)) {
      *(int *)(in_ECX + 4) = *param_2;
    }
    if (param_2 == *(int **)(in_ECX + 8)) {
      *(int *)(in_ECX + 8) = param_2[1];
    }
    if (param_2 == *(int **)(in_ECX + 0xc)) {
      *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 4);
    }
    if ((int *)param_2[1] != (int *)0x0) {
      *(int *)param_2[1] = *param_2;
    }
    if (*param_2 != 0) {
      *(int *)(*param_2 + 4) = param_2[1];
    }
    *param_2 = 0;
    FUN_00908a6e();
    thunk_FUN_00494f3a(param_2);
  }
  return;
}


