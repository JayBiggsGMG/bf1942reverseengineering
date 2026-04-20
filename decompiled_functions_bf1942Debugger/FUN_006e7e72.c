/*
 * Program: BF1942_r.exe
 * Function: FUN_006e7e72
 * Entry: 006e7e72
 * Naming: address-based
 */


undefined4 FUN_006e7e72(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_006e7a09();
  if (*(int **)(in_ECX + 0x10) == (int *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x006e7e8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x30))();
  return uVar1;
}


