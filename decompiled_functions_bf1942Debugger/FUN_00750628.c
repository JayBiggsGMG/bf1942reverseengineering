/*
 * Program: BF1942_r.exe
 * Function: FUN_00750628
 * Entry: 00750628
 * Naming: address-based
 */


undefined1 FUN_00750628(void)

{
  char cVar1;
  
  cVar1 = FUN_00750591(&DAT_00b65cac);
  if (cVar1 == '\0') {
    cVar1 = FUN_00750591(&DAT_00af4238);
    if (cVar1 == '\0') {
      cVar1 = FUN_00750591(&PTR_LAB_00af4c00);
      if (cVar1 == '\0') {
        return 0;
      }
    }
  }
  return 1;
}


