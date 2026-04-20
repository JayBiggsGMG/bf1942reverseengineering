/*
 * Program: BF1942_r.exe
 * Function: FUN_00500035
 * Entry: 00500035
 * Naming: address-based
 */


void FUN_00500035(undefined2 *param_1)

{
  undefined2 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  *(undefined4 *)(in_ECX + 6) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 10) = *(undefined4 *)(param_1 + 10);
  return;
}


