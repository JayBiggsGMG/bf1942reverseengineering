/*
 * Program: BF1942_r.exe
 * Function: FUN_008ae582
 * Entry: 008ae582
 * Naming: address-based
 */


undefined4 FUN_008ae582(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(3);
  piVar1 = (int *)FUN_008ab6ec();
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008ae5a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0x54))();
    return uVar2;
  }
  return 0xffffffff;
}


