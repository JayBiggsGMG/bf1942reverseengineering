/*
 * Program: BF1942_r.exe
 * Function: FUN_008e58dc
 * Entry: 008e58dc
 * Naming: address-based
 */


float10 FUN_008e58dc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_008e46cd(param_1);
  if (((iVar1 != 0) && (iVar1 = FUN_008e46ee(iVar1,param_2), iVar1 != 0)) &&
     (*(char *)(iVar1 + 0x60) != '\0')) {
    return (float10)*(float *)(iVar1 + 0x5c);
  }
  return (float10)0.0;
}


