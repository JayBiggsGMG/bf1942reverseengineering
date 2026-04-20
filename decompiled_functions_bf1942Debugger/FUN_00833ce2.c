/*
 * Program: BF1942_r.exe
 * Function: FUN_00833ce2
 * Entry: 00833ce2
 * Naming: address-based
 */


undefined4 FUN_00833ce2(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  piVar1 = (int *)(**(code **)(**(int **)(in_ECX + 0x20) + 0xb8))();
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00833cf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0x54))();
    return uVar2;
  }
  return 0xffffffff;
}


