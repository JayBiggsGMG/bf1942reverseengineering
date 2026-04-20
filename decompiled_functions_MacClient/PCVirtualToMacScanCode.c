/*
 * Program: Battlefield 1942
 * Function: PCVirtualToMacScanCode
 * Entry: 00009ed0
 * Naming: semantic
 */


/* PCVirtualToMacScanCode(short) */

undefined1 PCVirtualToMacScanCode(short param_1)

{
  short sVar1;
  int iVar2;
  
  if (DAT_0097e1e8 == '\0') {
    iVar2 = 0;
    do {
      sVar1 = MacScanCodeToPCVirtual((short)iVar2);
      if (sVar1 != 0) {
        (&DAT_0097e0e8)[sVar1] = (char)iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x7f);
    DAT_0097e1e8 = '\x01';
  }
  return (&DAT_0097e0e8)[(int)param_1 & 0xff];
}


