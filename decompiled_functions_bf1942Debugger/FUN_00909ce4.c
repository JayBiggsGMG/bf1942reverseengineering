/*
 * Program: BF1942_r.exe
 * Function: FUN_00909ce4
 * Entry: 00909ce4
 * Naming: address-based
 */


int FUN_00909ce4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int **)(in_ECX + 8) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x44))(param_1,param_2), iVar1 != 0)) {
    return iVar1;
  }
  if (*(int **)(in_ECX + 4) == (int *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00909d09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x44))();
  return iVar1;
}


