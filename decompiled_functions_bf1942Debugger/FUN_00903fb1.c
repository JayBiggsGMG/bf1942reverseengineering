/*
 * Program: BF1942_r.exe
 * Function: FUN_00903fb1
 * Entry: 00903fb1
 * Naming: address-based
 */


bool FUN_00903fb1(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_00900f94(param_1,param_2);
  if ((cVar1 != '\0') && (cVar1 = FUN_00900f79(param_2), cVar1 != '\0')) {
    cVar1 = FUN_00900f79(param_2);
    return cVar1 != '\0';
  }
  return false;
}


