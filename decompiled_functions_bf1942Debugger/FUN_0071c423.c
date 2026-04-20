/*
 * Program: BF1942_r.exe
 * Function: FUN_0071c423
 * Entry: 0071c423
 * Naming: address-based
 */


void FUN_0071c423(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined4 in_EDX;
  
  puVar1 = (undefined4 *)thunk_FUN_0042ae15(in_EDX,param_1);
  *in_ECX = *puVar1;
  in_ECX[1] = puVar1[1];
  in_ECX[2] = puVar1[2];
  return;
}


