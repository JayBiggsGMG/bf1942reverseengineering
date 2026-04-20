/*
 * Program: BF1942_r.exe
 * Function: FUN_0085cc59
 * Entry: 0085cc59
 * Naming: address-based
 */


void FUN_0085cc59(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(5);
                    /* WARNING: Could not recover jumptable at 0x0085cc6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 8) + 0x18))();
  return;
}


