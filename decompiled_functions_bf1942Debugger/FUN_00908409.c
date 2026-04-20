/*
 * Program: BF1942_r.exe
 * Function: FUN_00908409
 * Entry: 00908409
 * Naming: address-based
 */


undefined4 FUN_00908409(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_008ff32a();
  if ((iVar2 != 0) && (cVar1 = FUN_008e3866(), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}


