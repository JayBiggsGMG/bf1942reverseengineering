/*
 * Program: BF1942_r.exe
 * Function: FUN_00915699
 * Entry: 00915699
 * Naming: address-based
 */


void FUN_00915699(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  if (in_ECX != param_1) {
    *in_ECX = *param_1;
    in_ECX[1] = param_1[1];
    *(undefined1 *)(in_ECX + 2) = *(undefined1 *)(param_1 + 2);
  }
  return;
}


