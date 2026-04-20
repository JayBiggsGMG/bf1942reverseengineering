/*
 * Program: BF1942_r.exe
 * Function: FUN_004d2c89
 * Entry: 004d2c89
 * Naming: address-based
 */


bool FUN_004d2c89(void)

{
  int iVar1;
  
  iVar1 = FUN_004d2bf2(0);
  if (((iVar1 != 0) && (iVar1 = FUN_004d2bf2(2), iVar1 != 0)) &&
     (iVar1 = FUN_004d2bf2(0), iVar1 != 0)) {
    iVar1 = FUN_004d2bf2(2);
    return iVar1 != 0;
  }
  return false;
}


