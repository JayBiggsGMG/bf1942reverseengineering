/*
 * Program: BF1942_r.exe
 * Function: FUN_004cf0db
 * Entry: 004cf0db
 * Naming: address-based
 */


undefined4 * FUN_004cf0db(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_00c24bfc) {
    piVar2 = &DAT_00d3dc40;
    do {
      if (*piVar2 == param_1) {
        return &DAT_00d3dc40 + iVar1 * 4;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar1 < DAT_00c24bfc);
  }
  return (undefined4 *)0x0;
}


