/*
 * Program: BF1942_r.exe
 * Function: FUN_004d284b
 * Entry: 004d284b
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_004d284b(void)

{
  size_t sVar1;
  int iVar2;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 local_1004 [4092];
  undefined4 uStack_8;
  
  uStack_8 = 0x4d2858;
  while( true ) {
    sVar1 = fread(local_1004,1,0x1000,*(FILE **)(unaff_ESI + 8));
    if (((int)sVar1 < 1) ||
       (*(int *)(unaff_ESI + 4) = *(int *)(unaff_ESI + 4) + sVar1,
       *(int *)(unaff_ESI + 0xc) < *(int *)(unaff_ESI + 4))) {
      *(undefined4 *)(unaff_EDI + 0xbc) = 1;
      *(undefined4 *)(unaff_EDI + 0x30) = 0xe;
      return 0;
    }
    iVar2 = FUN_004d208e(sVar1);
    if (iVar2 == 0) {
      return 0;
    }
    if (*(int *)(unaff_ESI + 4) == *(int *)(unaff_ESI + 0xc)) break;
    if (iVar2 != 1) {
      return 2;
    }
  }
  return 1;
}


