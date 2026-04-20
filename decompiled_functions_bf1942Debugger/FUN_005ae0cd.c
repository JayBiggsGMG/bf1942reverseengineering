/*
 * Program: BF1942_r.exe
 * Function: FUN_005ae0cd
 * Entry: 005ae0cd
 * Naming: address-based
 */


void FUN_005ae0cd(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (((DAT_00c4c468 == (int *)0x0) ||
      (piVar1 = (int *)(**(code **)(*DAT_00c285dc + 0x20))(), piVar1 == (int *)0x0)) ||
     (iVar2 = (**(code **)(*piVar1 + 0x38))(), iVar2 == 0)) {
    return;
  }
  piVar1 = (int *)thunk_FUN_004202ba();
  iVar2 = (**(code **)(*piVar1 + 0x10))();
  if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x005ae15d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00c4c468 + 0x10))();
    return;
  }
  piVar1 = (int *)thunk_FUN_0046fa67(0xc4c2);
  if (((piVar1 != (int *)0x0) &&
      (piVar1 = (int *)(**(code **)(*piVar1 + 8))(0xc4c8), piVar1 != (int *)0x0)) &&
     (uVar3 = (**(code **)(*piVar1 + 0x14))(), (uVar3 & 8) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x005ae145. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00c4c468 + 0x10))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005ae151. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00c4c468 + 0x14))();
  return;
}


