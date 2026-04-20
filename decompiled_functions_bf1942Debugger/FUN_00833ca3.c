/*
 * Program: BF1942_r.exe
 * Function: FUN_00833ca3
 * Entry: 00833ca3
 * Naming: address-based
 */


undefined4 FUN_00833ca3(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x88))();
  if (iVar1 != 0) {
    piVar2 = (int *)(**(code **)(**(int **)(in_ECX + 0x20) + 0x88))();
                    /* WARNING: Could not recover jumptable at 0x00833cc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*piVar2 + 0x54))();
    return uVar3;
  }
  return 0xffffffff;
}


