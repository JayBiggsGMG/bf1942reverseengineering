/*
 * Program: BF1942_r.exe
 * Function: FUN_00910b34
 * Entry: 00910b34
 * Naming: address-based
 */


undefined4 FUN_00910b34(void)

{
  char cVar1;
  
  cVar1 = FUN_00910b1a();
  if (cVar1 == '\0') {
    FUN_00910aae();
    return 0;
  }
  return DAT_00d3b040;
}


