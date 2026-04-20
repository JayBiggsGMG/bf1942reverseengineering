/*
 * Program: BF1942_r.exe
 * Function: FUN_0047071b
 * Entry: 0047071b
 * Naming: address-based
 */


bool FUN_0047071b(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00494e6c(0x60);
  if (iVar1 == 0) {
    DAT_00c54380 = 0;
  }
  else {
    DAT_00c54380 = FUN_006222e5();
  }
  if (DAT_00c54380 == 0) {
    return false;
  }
  iVar1 = FUN_00605472();
  return iVar1 != 0;
}


