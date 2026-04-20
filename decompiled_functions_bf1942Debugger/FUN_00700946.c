/*
 * Program: BF1942_r.exe
 * Function: FUN_00700946
 * Entry: 00700946
 * Naming: address-based
 */


undefined4 FUN_00700946(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    return 0;
  }
  FUN_0070087c();
                    /* WARNING: Could not recover jumptable at 0x00700963. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x14) + 8))();
  return uVar1;
}


