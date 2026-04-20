/*
 * Program: BF1942_r.exe
 * Function: FUN_004d1d87
 * Entry: 004d1d87
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_004d1d87(void)

{
  int iVar1;
  int in_ECX;
  undefined1 local_2008 [8192];
  undefined4 local_8;
  
  while( true ) {
    if (*(int *)(in_ECX + 0xbc) != 0) {
      return;
    }
    local_8 = 0x2000;
    iVar1 = FUN_004d1fa2(&local_8);
    if (iVar1 == 3) {
      return;
    }
    if (iVar1 == 1) {
      return;
    }
    if (iVar1 == 2) break;
    iVar1 = FUN_004d19d2(local_2008,local_8);
    if (iVar1 == 0) {
      return;
    }
  }
  *(undefined4 *)(in_ECX + 0xbc) = 1;
  return;
}


