/*
 * Program: BF1942_r.exe
 * Function: FUN_005cc437
 * Entry: 005cc437
 * Naming: address-based
 */


void FUN_005cc437(void)

{
  int *piVar1;
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x110) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(in_ECX + 0x110) + 0xc))(0);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005cc450. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x10))();
      return;
    }
  }
  return;
}


