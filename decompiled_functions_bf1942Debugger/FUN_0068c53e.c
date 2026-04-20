/*
 * Program: BF1942_r.exe
 * Function: FUN_0068c53e
 * Entry: 0068c53e
 * Naming: address-based
 */


undefined4 FUN_0068c53e(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_00648e62(param_1);
  if ((((cVar1 != '\0') && (cVar1 = FUN_00648e62(param_1 + 0x10), cVar1 != '\0')) &&
      (cVar1 = FUN_00648e62(param_1 + 0x20), cVar1 != '\0')) &&
     (cVar1 = FUN_00648e62(param_1 + 0x30), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}


