/*
 * Program: BF1942_r.exe
 * Function: FUN_008010cf
 * Entry: 008010cf
 * Naming: address-based
 */


undefined4 FUN_008010cf(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x40) == *(int *)(in_ECX + 0x2c)) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x008010e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x40) + 0x28) + 0x38))();
  return uVar1;
}


