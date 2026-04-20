/*
 * Program: BF1942_r.exe
 * Function: FUN_0072d92c
 * Entry: 0072d92c
 * Naming: address-based
 */


undefined4 FUN_0072d92c(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0072d935. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))();
    return uVar1;
  }
  return 0;
}


