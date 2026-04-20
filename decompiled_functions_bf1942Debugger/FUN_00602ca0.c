/*
 * Program: BF1942_r.exe
 * Function: FUN_00602ca0
 * Entry: 00602ca0
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00602ca0(void)

{
  DWORD DVar1;
  uint uVar2;
  longlong lVar3;
  
  do {
    DVar1 = timeGetTime();
    uVar2 = DVar1 - _DAT_00c4d210;
  } while (uVar2 < 500);
  lVar3 = FUN_00602bda();
  __aulldiv(lVar3 - CONCAT44(_DAT_00c4d21c,_DAT_00c4d218),uVar2 * 1000,0);
  FUN_00602bfd();
  return;
}


