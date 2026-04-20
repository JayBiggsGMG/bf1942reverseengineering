/*
 * Program: BF1942_r.exe
 * Function: FUN_008ae55a
 * Entry: 008ae55a
 * Naming: address-based
 */


undefined4 FUN_008ae55a(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(3);
  piVar1 = (int *)FUN_008ab6bf();
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008ae579. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0x54))();
    return uVar2;
  }
  return 0xffffffff;
}


