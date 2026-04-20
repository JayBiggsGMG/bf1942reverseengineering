/*
 * Program: BF1942_r.exe
 * Function: FUN_0092fb52
 * Entry: 0092fb52
 * Naming: address-based
 */


void FUN_0092fb52(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_0092c46f();
  if (iVar1 == 0) {
    PTR_FUN_00c00080 = FUN_0092f74d;
    UNRECOVERED_JUMPTABLE = FUN_0092f8c4;
  }
  else {
    UNRECOVERED_JUMPTABLE = FUN_0092f9ac;
    PTR_FUN_00c00080 = FUN_0092f9ac;
  }
  PTR_FUN_00c00084 = UNRECOVERED_JUMPTABLE;
                    /* WARNING: Could not recover jumptable at 0x0092fb7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


