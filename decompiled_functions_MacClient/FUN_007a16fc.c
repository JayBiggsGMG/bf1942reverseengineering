/*
 * Program: Battlefield 1942
 * Function: FUN_007a16fc
 * Entry: 007a16fc
 * Naming: address-based
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x007a17f8) */

void FUN_007a16fc(int param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  if (param_4 == 0) {
    **(undefined4 **)(param_1 + 0x3a4) = **(undefined4 **)(param_1 + 0x39c);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x007a173c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)(LZCOUNT(*(uint *)(param_1 + 0x210) & 0xfff) << 3) + 0x7a16a0))();
  return;
}


