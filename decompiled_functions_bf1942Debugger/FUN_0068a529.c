/*
 * Program: BF1942_r.exe
 * Function: FUN_0068a529
 * Entry: 0068a529
 * Naming: address-based
 */


undefined4 FUN_0068a529(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = FUN_0068a40d(param_3,param_4);
  if ((cVar1 != '\0') && (cVar1 = FUN_0068891b(param_1,param_2), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}


