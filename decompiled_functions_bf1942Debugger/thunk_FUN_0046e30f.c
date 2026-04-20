/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0046e30f
 * Entry: 004012fd
 * Naming: address-based
 */


void thunk_FUN_0046e30f(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  uVar1 = param_1[2];
  uVar2 = *param_1;
  in_ECX[1] = param_1[1];
  *in_ECX = uVar2;
  in_ECX[2] = uVar1;
  return;
}


