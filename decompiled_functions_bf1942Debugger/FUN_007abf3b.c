/*
 * Program: BF1942_r.exe
 * Function: FUN_007abf3b
 * Entry: 007abf3b
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x007abf7c) */
/* WARNING: Removing unreachable block (ram,0x007abf87) */
/* WARNING: Removing unreachable block (ram,0x007abf83) */
/* WARNING: Removing unreachable block (ram,0x007abf89) */
/* WARNING: Removing unreachable block (ram,0x007abffc) */
/* WARNING: Removing unreachable block (ram,0x007abfa4) */
/* WARNING: Removing unreachable block (ram,0x007abfb4) */
/* WARNING: Removing unreachable block (ram,0x007abfc4) */
/* WARNING: Removing unreachable block (ram,0x007abfe1) */
/* WARNING: Removing unreachable block (ram,0x007abfcf) */

void FUN_007abf3b(void)

{
  undefined4 uVar1;
  undefined4 *in_EDX;
  int local_8;
  
  uVar1 = FUN_0050e34c();
  if (local_8 == 0) {
    *in_EDX = 0;
    FUN_0050e364();
  }
  else {
    FUN_0050f6c0(uVar1,&local_8);
    *in_EDX = 0;
    FUN_0050e364();
  }
  return;
}


