/*
 * Program: BF1942_r.exe
 * Function: FUN_008e5876
 * Entry: 008e5876
 * Naming: address-based
 */


undefined4 FUN_008e5876(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_008e46cd(param_1);
  if (((iVar1 != 0) && (iVar1 = FUN_008e46ee(iVar1,param_2), iVar1 != 0)) &&
     (*(char *)(iVar1 + 0x60) != '\0')) {
    return *(undefined4 *)(iVar1 + 0x4c);
  }
  return 0;
}


