// Function: FUN_005375e0
// Address: 005375e0


void FUN_005375e0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (((DAT_009a1548 == (int *)0x0) ||
      (piVar1 = (int *)(**(code **)(*DAT_0097d76c + 0x20))(), piVar1 == (int *)0x0)) ||
     (iVar2 = (**(code **)(*piVar1 + 0x38))(), iVar2 == 0)) {
    return;
  }
  piVar1 = (int *)FUN_00406840();
  iVar2 = (**(code **)(*piVar1 + 0x10))();
  if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00537671. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_009a1548 + 0x10))();
    return;
  }
  piVar1 = (int *)FUN_00441c40(DAT_008de478);
  if (((piVar1 != (int *)0x0) &&
      (piVar1 = (int *)(**(code **)(*piVar1 + 8))(DAT_008de490), piVar1 != (int *)0x0)) &&
     (uVar3 = (**(code **)(*piVar1 + 0x14))(), (uVar3 & 8) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00537659. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_009a1548 + 0x10))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00537665. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_009a1548 + 0x14))();
  return;
}


