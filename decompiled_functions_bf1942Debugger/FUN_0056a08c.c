/*
 * Program: BF1942_r.exe
 * Function: FUN_0056a08c
 * Entry: 0056a08c
 * Naming: address-based
 */


uint FUN_0056a08c(void)

{
  byte bVar1;
  
  bVar1 = FUN_006afde3();
  if ((bVar1 & 0x20) != 0) {
    return 1;
  }
  return ((int)(char)bVar1 & 0x40U) >> 5;
}


