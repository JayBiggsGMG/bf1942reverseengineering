/*
 * Program: BF1942_r.exe
 * Function: FUN_0084b494
 * Entry: 0084b494
 * Naming: address-based
 */


void FUN_0084b494(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(5);
                    /* WARNING: Could not recover jumptable at 0x0084b4a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 8) + 0x14))();
  return;
}


