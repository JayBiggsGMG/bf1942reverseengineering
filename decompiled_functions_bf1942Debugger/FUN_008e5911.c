/*
 * Program: BF1942_r.exe
 * Function: FUN_008e5911
 * Entry: 008e5911
 * Naming: address-based
 */


float10 FUN_008e5911(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_008e46cd(param_1);
  if (((iVar1 != 0) && (iVar1 = FUN_008e46ee(iVar1,param_2), iVar1 != 0)) &&
     (*(char *)(iVar1 + 0x60) != '\0')) {
    return (float10)*(float *)(iVar1 + 0x50);
  }
  return (float10)0.0;
}


