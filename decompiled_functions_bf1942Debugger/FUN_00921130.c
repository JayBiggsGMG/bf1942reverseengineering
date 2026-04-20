/*
 * Program: BF1942_r.exe
 * Function: FUN_00921130
 * Entry: 00921130
 * Naming: address-based
 */


void FUN_00921130(void)

{
  if (DAT_00d3daa8 != 0) {
    closesocket(DAT_00bff880);
  }
  DAT_00d3daa8 = 0;
  return;
}


