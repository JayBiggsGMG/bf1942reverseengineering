/*
 * Program: BF1942_r.exe
 * Function: FUN_0068a3dd
 * Entry: 0068a3dd
 * Naming: address-based
 */


undefined4 FUN_0068a3dd(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_00689e87(param_2);
  if ((cVar1 != '\0') && (cVar1 = FUN_00688df6(param_1,0,0,0), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}


