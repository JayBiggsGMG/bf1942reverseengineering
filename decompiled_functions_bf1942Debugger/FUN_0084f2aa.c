/*
 * Program: BF1942_r.exe
 * Function: FUN_0084f2aa
 * Entry: 0084f2aa
 * Naming: address-based
 */


void FUN_0084f2aa(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(5);
                    /* WARNING: Could not recover jumptable at 0x0084f2bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 8) + 0x1c))();
  return;
}


