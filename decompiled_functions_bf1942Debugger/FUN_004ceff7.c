/*
 * Program: BF1942_r.exe
 * Function: FUN_004ceff7
 * Entry: 004ceff7
 * Naming: address-based
 */


void FUN_004ceff7(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = 0;
  pbVar1 = &DAT_00c24598;
  if (0 < param_2) {
    do {
      *(byte *)(param_1 + iVar2) = *(byte *)(param_1 + iVar2) ^ *pbVar1;
      pbVar1 = pbVar1 + 1;
      if (*pbVar1 == 0) {
        pbVar1 = &DAT_00c24598;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  return;
}


