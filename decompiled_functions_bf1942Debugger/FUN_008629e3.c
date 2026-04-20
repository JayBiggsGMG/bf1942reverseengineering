/*
 * Program: BF1942_r.exe
 * Function: FUN_008629e3
 * Entry: 008629e3
 * Naming: address-based
 */


void FUN_008629e3(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined4 in_EDX;
  
  puVar1 = (undefined4 *)FUN_00861cf7(in_EDX,param_1,param_2);
  *in_ECX = *puVar1;
  in_ECX[1] = puVar1[1];
  return;
}


