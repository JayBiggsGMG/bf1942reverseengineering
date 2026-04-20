/*
 * Program: Battlefield 1942
 * Function: PCToMacScanCode
 * Entry: 00009c30
 * Naming: semantic
 */


/* PCToMacScanCode(unsigned long) */

undefined1 PCToMacScanCode(ulong param_1)

{
  undefined1 uVar1;
  
  if ((param_1 & 0xff80) == 0) {
    uVar1 = (&DAT_008f1158)[param_1 & 0x7f];
  }
  else {
    uVar1 = (&DAT_008f10d8)[param_1 & 0x7f];
  }
  return uVar1;
}


