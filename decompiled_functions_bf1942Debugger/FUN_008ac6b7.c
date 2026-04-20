/*
 * Program: BF1942_r.exe
 * Function: FUN_008ac6b7
 * Entry: 008ac6b7
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x008ac6f8) */
/* WARNING: Removing unreachable block (ram,0x008ac703) */
/* WARNING: Removing unreachable block (ram,0x008ac6ff) */
/* WARNING: Removing unreachable block (ram,0x008ac705) */
/* WARNING: Removing unreachable block (ram,0x008ac778) */
/* WARNING: Removing unreachable block (ram,0x008ac720) */
/* WARNING: Removing unreachable block (ram,0x008ac730) */
/* WARNING: Removing unreachable block (ram,0x008ac740) */
/* WARNING: Removing unreachable block (ram,0x008ac75d) */
/* WARNING: Removing unreachable block (ram,0x008ac74b) */

void FUN_008ac6b7(void)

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


