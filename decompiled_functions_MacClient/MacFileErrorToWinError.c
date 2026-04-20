/*
 * Program: Battlefield 1942
 * Function: MacFileErrorToWinError
 * Entry: 00024440
 * Naming: semantic
 */


/* MacFileErrorToWinError(short) */

ulonglong MacFileErrorToWinError(short param_1)

{
  ulonglong uVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  uVar1 = ~-((ulonglong)(LZCOUNT(iVar2) << 0x20) >> 0x25) & 0x1f;
  if (iVar2 == -0x22) {
    uVar1 = 0x27;
  }
  else if ((iVar2 < -0x22) && (param_1 == -0x27)) {
    uVar1 = 0x26;
  }
  return uVar1;
}


