// Function: FUN_00804f24
// Address: 00804f24


/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

void FUN_00804f24(void)

{
  undefined4 *local_20;
  
  for (local_20 = &DAT_0094bce8; local_20 < &DAT_0094bce8; local_20 = local_20 + 1) {
    if ((code *)*local_20 != (code *)0x0) {
      (*(code *)*local_20)();
    }
  }
  return;
}


