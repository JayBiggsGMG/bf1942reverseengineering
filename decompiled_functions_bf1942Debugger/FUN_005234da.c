/*
 * Program: BF1942_r.exe
 * Function: FUN_005234da
 * Entry: 005234da
 * Naming: address-based
 */


bool FUN_005234da(undefined4 param_1)

{
  char cVar1;
  
  FUN_00603f33();
  cVar1 = FUN_00523440(param_1);
  if (cVar1 != '\0') {
    FUN_006033c1();
  }
  else {
    FUN_00603fdc();
  }
  return cVar1 != '\0';
}


