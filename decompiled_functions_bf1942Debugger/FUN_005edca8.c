/*
 * Program: BF1942_r.exe
 * Function: FUN_005edca8
 * Entry: 005edca8
 * Naming: address-based
 */


void FUN_005edca8(int param_1,int param_2)

{
  undefined4 in_ECX;
  
  param_1 = *(int *)(*(int *)(param_1 + 0x1e8) + param_2 * 4);
  *(int *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 4) = in_ECX;
  FUN_005edbc6(&param_1);
  return;
}


