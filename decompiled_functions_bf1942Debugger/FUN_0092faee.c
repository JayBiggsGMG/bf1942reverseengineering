/*
 * Program: BF1942_r.exe
 * Function: FUN_0092faee
 * Entry: 0092faee
 * Naming: address-based
 */


void FUN_0092faee(void)

{
  int iVar1;
  
  iVar1 = FUN_0092c46f();
  if (iVar1 == 0) {
    PTR_FUN_00c00080 = FUN_0092f74d;
    PTR_FUN_00c00084 = FUN_0092f8c4;
  }
  else {
    PTR_FUN_00c00080 = FUN_0092f9ac;
    PTR_FUN_00c00084 = FUN_0092f9ac;
  }
                    /* WARNING: Could not recover jumptable at 0x0092fb20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00c00080)();
  return;
}


